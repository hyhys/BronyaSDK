#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BJHICMCKBPE_CTOR_OFFSET UNITYSDK_OFFSET(0xC7FA6E0)
#define BJHICMCKBPE_TICK_OFFSET UNITYSDK_OFFSET(0xC7FA6F0)
#define BJHICMCKBPE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC7FADE0)
#define BJHICMCKBPE_GGOCOPIHDGK_OFFSET UNITYSDK_OFFSET(0xC7FA7E0)
#define BJHICMCKBPE_BGFMEIACGEP_OFFSET UNITYSDK_OFFSET(0xC7FAA60)
#define BJHICMCKBPE_CBHLMMFMGIB_OFFSET UNITYSDK_OFFSET(0xC7FAD40)

namespace offsets {
struct BJHICMCKBPE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63857u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HMJAAOLDOAE = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC7FA6E0u;
    static constexpr ::std::uintptr_t kRva_Tick = 0xC7FA6F0u;
    static constexpr int kSlot_Tick = 4;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC7FADE0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_GGOCOPIHDGK = 0xC7FA7E0u;
    static constexpr ::std::uintptr_t kRva_BGFMEIACGEP = 0xC7FAA60u;
    static constexpr ::std::uintptr_t kRva_CBHLMMFMGIB = 0xC7FAD40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BJHICMCKBPE_TypeDefinitionIndex = 63857u;
#pragma pack(push, 1)
class BJHICMCKBPE : public ::Il2CppObject {
public:
    ::RPG::Client::BattlePhaseNew* HMJAAOLDOAE; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::BattlePhaseNew*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC7FA6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::BattlePhaseNew* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJHICMCKBPE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BattlePhaseNew*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJHICMCKBPE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xC7FA6F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJHICMCKBPE_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJHICMCKBPE_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC7FADE0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJHICMCKBPE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJHICMCKBPE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GGOCOPIHDGK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GGOCOPIHDGK { static constexpr ::std::uintptr_t rva = 0xC7FA7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGOCOPIHDGK"; using Fn = Fn_GGOCOPIHDGK; };
    ::System::Void GGOCOPIHDGK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJHICMCKBPE_GGOCOPIHDGK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJHICMCKBPE_GGOCOPIHDGK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BGFMEIACGEP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BGFMEIACGEP { static constexpr ::std::uintptr_t rva = 0xC7FAA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BGFMEIACGEP"; using Fn = Fn_BGFMEIACGEP; };
    ::System::Void BGFMEIACGEP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJHICMCKBPE_BGFMEIACGEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJHICMCKBPE_BGFMEIACGEP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CBHLMMFMGIB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CBHLMMFMGIB { static constexpr ::std::uintptr_t rva = 0xC7FAD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CBHLMMFMGIB"; using Fn = Fn_CBHLMMFMGIB; };
    ::System::Void CBHLMMFMGIB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJHICMCKBPE_CBHLMMFMGIB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJHICMCKBPE_CBHLMMFMGIB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BJHICMCKBPE) == 0x18, "BJHICMCKBPE size mismatch");
static_assert(offsetof(BJHICMCKBPE, HMJAAOLDOAE) == 0x10, "BJHICMCKBPE.HMJAAOLDOAE offset mismatch");
UNITYSDK_DIAG_POP
