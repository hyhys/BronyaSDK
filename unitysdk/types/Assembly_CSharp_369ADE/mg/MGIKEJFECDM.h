#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MGIKEJFECDM_CTOR_OFFSET UNITYSDK_OFFSET(0xC95AD80)
#define MGIKEJFECDM_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC95ACE0)
#define MGIKEJFECDM_EPJNHIIKAEJ_OFFSET UNITYSDK_OFFSET(0xC95AD20)
#define MGIKEJFECDM_MLMGEFIOION_OFFSET UNITYSDK_OFFSET(0xC95AD70)

namespace offsets {
struct MGIKEJFECDM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55923u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x10u;
    static constexpr ::std::size_t kField_GIDAEFPOGHI = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC95AD80u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC95ACE0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_EPJNHIIKAEJ = 0xC95AD20u;
    static constexpr ::std::uintptr_t kRva_MLMGEFIOION = 0xC95AD70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MGIKEJFECDM_TypeDefinitionIndex = 55923u;
#pragma pack(push, 1)
class MGIKEJFECDM : public ::Il2CppObject {
public:
    ::RPG::GameCore::TaskContext* EEFMDEHLLFI; // 0x10
    ::System::String* GIDAEFPOGHI; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC95AD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGIKEJFECDM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGIKEJFECDM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC95ACE0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGIKEJFECDM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGIKEJFECDM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_EPJNHIIKAEJ = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*);
    struct Hook_EPJNHIIKAEJ { static constexpr ::std::uintptr_t rva = 0xC95AD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPJNHIIKAEJ"; using Fn = Fn_EPJNHIIKAEJ; };
    ::System::Void EPJNHIIKAEJ(::RPG::GameCore::TaskContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGIKEJFECDM_EPJNHIIKAEJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGIKEJFECDM_EPJNHIIKAEJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MLMGEFIOION = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_MLMGEFIOION { static constexpr ::std::uintptr_t rva = 0xC95AD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MLMGEFIOION"; using Fn = Fn_MLMGEFIOION; };
    ::System::String* MLMGEFIOION(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGIKEJFECDM_MLMGEFIOION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGIKEJFECDM_MLMGEFIOION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MGIKEJFECDM) == 0x20, "MGIKEJFECDM size mismatch");
static_assert(offsetof(MGIKEJFECDM, EEFMDEHLLFI) == 0x10, "MGIKEJFECDM.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(MGIKEJFECDM, GIDAEFPOGHI) == 0x18, "MGIKEJFECDM.GIDAEFPOGHI offset mismatch");
UNITYSDK_DIAG_POP
