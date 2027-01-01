#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/jj/JJANGHIBICJ.h"

#define CALDEIENJLL_CTOR_OFFSET UNITYSDK_OFFSET(0xD539700)
#define CALDEIENJLL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD539710)
#define CALDEIENJLL_GOHDHIMMDNG_OFFSET UNITYSDK_OFFSET(0xD539750)
#define CALDEIENJLL_KIGBILLGNOH_OFFSET UNITYSDK_OFFSET(0xD5397A0)
#define CALDEIENJLL_OPCKNBHNBOA_OFFSET UNITYSDK_OFFSET(0xD539A20)
#define CALDEIENJLL_GET_IGNOREAPPEAR_OFFSET UNITYSDK_OFFSET(0xD539A70)
#define CALDEIENJLL_SET_IGNOREAPPEAR_OFFSET UNITYSDK_OFFSET(0xD539A80)

namespace offsets {
struct CALDEIENJLL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58258u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IgnoreAppear_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD539700u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD539710u;
    static constexpr int kSlot_Dispose = 10;
    static constexpr ::std::uintptr_t kRva_GOHDHIMMDNG = 0xD539750u;
    static constexpr int kSlot_GOHDHIMMDNG = 11;
    static constexpr ::std::uintptr_t kRva_KIGBILLGNOH = 0xD5397A0u;
    static constexpr int kSlot_KIGBILLGNOH = 12;
    static constexpr ::std::uintptr_t kRva_OPCKNBHNBOA = 0xD539A20u;
    static constexpr int kSlot_OPCKNBHNBOA = 13;
    static constexpr ::std::uintptr_t kRva_get_IgnoreAppear = 0xD539A70u;
    static constexpr ::std::uintptr_t kRva_set_IgnoreAppear = 0xD539A80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CALDEIENJLL_TypeDefinitionIndex = 58258u;
#pragma pack(push, 1)
class CALDEIENJLL : public ::JJANGHIBICJ {
public:
    ::System::Boolean m_IgnoreAppear_k_u_BackingField; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::CFFPEAALCPH*, ::GIPKHEMODAD*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD539700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GameEntity* a1, ::CFFPEAALCPH* a2, ::GIPKHEMODAD* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CALDEIENJLL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::CFFPEAALCPH*, ::GIPKHEMODAD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CALDEIENJLL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD539710u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CALDEIENJLL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CALDEIENJLL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_GOHDHIMMDNG = ::RPG::GameCore::AnimStateLogicType (*)(void*, const ::MethodInfo*);
    struct Hook_GOHDHIMMDNG { static constexpr ::std::uintptr_t rva = 0xD539750u; static constexpr int slot = 11; static constexpr ::std::string_view name = "GOHDHIMMDNG"; using Fn = Fn_GOHDHIMMDNG; };
    ::RPG::GameCore::AnimStateLogicType GOHDHIMMDNG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CALDEIENJLL_GOHDHIMMDNG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AnimStateLogicType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CALDEIENJLL_GOHDHIMMDNG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::AnimStateLogicType CallVirtual_GOHDHIMMDNG() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::AnimStateLogicType>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_KIGBILLGNOH = ::System::Void (*)(void*, ::RPG::GameCore::AnimStateLogicType, ::CEBMNLPNKFL*, const ::MethodInfo*);
    struct Hook_KIGBILLGNOH { static constexpr ::std::uintptr_t rva = 0xD5397A0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "KIGBILLGNOH"; using Fn = Fn_KIGBILLGNOH; };
    ::System::Void KIGBILLGNOH(::RPG::GameCore::AnimStateLogicType a1, ::CEBMNLPNKFL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CALDEIENJLL_KIGBILLGNOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AnimStateLogicType, ::CEBMNLPNKFL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CALDEIENJLL_KIGBILLGNOH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_KIGBILLGNOH(::RPG::GameCore::AnimStateLogicType a1, ::CEBMNLPNKFL* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1, a2);
    }
    using Fn_OPCKNBHNBOA = ::System::Void (*)(void*, ::RPG::GameCore::AnimStateLogicType, const ::MethodInfo*);
    struct Hook_OPCKNBHNBOA { static constexpr ::std::uintptr_t rva = 0xD539A20u; static constexpr int slot = 13; static constexpr ::std::string_view name = "OPCKNBHNBOA"; using Fn = Fn_OPCKNBHNBOA; };
    ::System::Void OPCKNBHNBOA(::RPG::GameCore::AnimStateLogicType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CALDEIENJLL_OPCKNBHNBOA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AnimStateLogicType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CALDEIENJLL_OPCKNBHNBOA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OPCKNBHNBOA(::RPG::GameCore::AnimStateLogicType a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_get_IgnoreAppear = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IgnoreAppear { static constexpr ::std::uintptr_t rva = 0xD539A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IgnoreAppear"; using Fn = Fn_get_IgnoreAppear; };
    ::System::Boolean get_IgnoreAppear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CALDEIENJLL_GET_IGNOREAPPEAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CALDEIENJLL_GET_IGNOREAPPEAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IgnoreAppear = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IgnoreAppear { static constexpr ::std::uintptr_t rva = 0xD539A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IgnoreAppear"; using Fn = Fn_set_IgnoreAppear; };
    ::System::Void set_IgnoreAppear(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CALDEIENJLL_SET_IGNOREAPPEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CALDEIENJLL_SET_IGNOREAPPEAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CALDEIENJLL) == 0x38, "CALDEIENJLL size mismatch");
static_assert(offsetof(CALDEIENJLL, m_IgnoreAppear_k_u_BackingField) == 0x30, "CALDEIENJLL.m_IgnoreAppear_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
