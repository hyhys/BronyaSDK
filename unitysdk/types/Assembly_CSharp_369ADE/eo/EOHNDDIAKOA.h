#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EOHNDDIAKOA_CTOR_OFFSET UNITYSDK_OFFSET(0x16FA2450)
#define EOHNDDIAKOA_CREATECONDITION_OFFSET UNITYSDK_OFFSET(0x16FA2260)
#define EOHNDDIAKOA_LJHBAAAIAFE_OFFSET UNITYSDK_OFFSET(0x16FA2400)

namespace offsets {
struct EOHNDDIAKOA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65899u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ELIAFFHAABN = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16FA2450u;
    static constexpr ::std::uintptr_t kRva_m_CreateCondition = 0x16FA2260u;
    static constexpr int kSlot_m_CreateCondition = 5;
    static constexpr ::std::uintptr_t kRva_LJHBAAAIAFE = 0x16FA2400u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EOHNDDIAKOA_TypeDefinitionIndex = 65899u;
#pragma pack(push, 1)
class EOHNDDIAKOA : public ::Il2CppObject {
public:
    ::System::UInt32 ELIAFFHAABN; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16FA2450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOHNDDIAKOA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOHNDDIAKOA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateCondition = ::APDMIIEDMLI__CBCAJHAHHNI* (*)(void*, ::RPG::GameCore::PamChatConditionType, ::System::String*, const ::MethodInfo*);
    struct Hook_m_CreateCondition { static constexpr ::std::uintptr_t rva = 0x16FA2260u; static constexpr int slot = 5; static constexpr ::std::string_view name = "_CreateCondition"; using Fn = Fn_m_CreateCondition; };
    ::APDMIIEDMLI__CBCAJHAHHNI* m_CreateCondition(::RPG::GameCore::PamChatConditionType a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOHNDDIAKOA_CREATECONDITION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::APDMIIEDMLI__CBCAJHAHHNI* (*)(void*, ::RPG::GameCore::PamChatConditionType, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOHNDDIAKOA_CREATECONDITION_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::APDMIIEDMLI__CBCAJHAHHNI* CallVirtual_m_CreateCondition(::RPG::GameCore::PamChatConditionType a1, ::System::String* a2) {
        return ::unitysdk::invoke_virtual<::APDMIIEDMLI__CBCAJHAHHNI*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_LJHBAAAIAFE = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LJHBAAAIAFE { static constexpr ::std::uintptr_t rva = 0x16FA2400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJHBAAAIAFE"; using Fn = Fn_LJHBAAAIAFE; };
    ::System::Void LJHBAAAIAFE(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOHNDDIAKOA_LJHBAAAIAFE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOHNDDIAKOA_LJHBAAAIAFE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EOHNDDIAKOA) == 0x18, "EOHNDDIAKOA size mismatch");
static_assert(offsetof(EOHNDDIAKOA, ELIAFFHAABN) == 0x10, "EOHNDDIAKOA.ELIAFFHAABN offset mismatch");
UNITYSDK_DIAG_POP
