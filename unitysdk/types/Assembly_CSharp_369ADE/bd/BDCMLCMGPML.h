#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define BDCMLCMGPML_CTOR_OFFSET UNITYSDK_OFFSET(0xBB1E740)
#define BDCMLCMGPML_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBB1E750)
#define BDCMLCMGPML_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xBB1E8F0)
#define BDCMLCMGPML_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xBB1E8A0)
#define BDCMLCMGPML_TICK_OFFSET UNITYSDK_OFFSET(0xBB1ECC0)
#define BDCMLCMGPML_EJCFFHBPHKF_OFFSET UNITYSDK_OFFSET(0xBB1E950)
#define BDCMLCMGPML_GMCIOCENFKM_OFFSET UNITYSDK_OFFSET(0xBB1ED20)
#define BDCMLCMGPML_GPHKDFOLOEB_OFFSET UNITYSDK_OFFSET(0xBB1E7D0)

namespace offsets {
struct BDCMLCMGPML_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54851u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LJCPCPJJEIB = 0x18u;
    static constexpr ::std::size_t kField_OALILMALLAI = 0x20u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x28u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBB1E740u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xBB1E750u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xBB1E8F0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xBB1E8A0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xBB1ECC0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_EJCFFHBPHKF = 0xBB1E950u;
    static constexpr ::std::uintptr_t kRva_GMCIOCENFKM = 0xBB1ED20u;
    static constexpr ::std::uintptr_t kRva_GPHKDFOLOEB = 0xBB1E7D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BDCMLCMGPML_TypeDefinitionIndex = 54851u;
#pragma pack(push, 1)
class BDCMLCMGPML : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::LevelGraphComponent* LJCPCPJJEIB; // 0x18
    ::RPG::GameCore::GameEntity* OALILMALLAI; // 0x20
    ::CMEMKKGBLFM* OFKGLJOAMLD; // 0x28
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::CMEMKKGBLFM*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBB1E740u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::CMEMKKGBLFM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDCMLCMGPML_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::CMEMKKGBLFM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDCMLCMGPML_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xBB1E750u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDCMLCMGPML_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDCMLCMGPML_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xBB1E8F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDCMLCMGPML_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDCMLCMGPML_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xBB1E8A0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDCMLCMGPML_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDCMLCMGPML_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xBB1ECC0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDCMLCMGPML_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDCMLCMGPML_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_EJCFFHBPHKF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EJCFFHBPHKF { static constexpr ::std::uintptr_t rva = 0xBB1E950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EJCFFHBPHKF"; using Fn = Fn_EJCFFHBPHKF; };
    ::System::Void EJCFFHBPHKF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDCMLCMGPML_EJCFFHBPHKF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDCMLCMGPML_EJCFFHBPHKF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GMCIOCENFKM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GMCIOCENFKM { static constexpr ::std::uintptr_t rva = 0xBB1ED20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMCIOCENFKM"; using Fn = Fn_GMCIOCENFKM; };
    ::System::Void GMCIOCENFKM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDCMLCMGPML_GMCIOCENFKM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDCMLCMGPML_GMCIOCENFKM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GPHKDFOLOEB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GPHKDFOLOEB { static constexpr ::std::uintptr_t rva = 0xBB1E7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPHKDFOLOEB"; using Fn = Fn_GPHKDFOLOEB; };
    ::System::Void GPHKDFOLOEB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDCMLCMGPML_GPHKDFOLOEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDCMLCMGPML_GPHKDFOLOEB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BDCMLCMGPML) == 0x38, "BDCMLCMGPML size mismatch");
static_assert(offsetof(BDCMLCMGPML, LJCPCPJJEIB) == 0x18, "BDCMLCMGPML.LJCPCPJJEIB offset mismatch");
static_assert(offsetof(BDCMLCMGPML, OALILMALLAI) == 0x20, "BDCMLCMGPML.OALILMALLAI offset mismatch");
static_assert(offsetof(BDCMLCMGPML, OFKGLJOAMLD) == 0x28, "BDCMLCMGPML.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(BDCMLCMGPML, DDDNLILNMKA) == 0x30, "BDCMLCMGPML.DDDNLILNMKA offset mismatch");
UNITYSDK_DIAG_POP
