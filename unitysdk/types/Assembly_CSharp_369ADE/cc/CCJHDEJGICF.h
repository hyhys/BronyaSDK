#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CCJHDEJGICF_CTOR_OFFSET UNITYSDK_OFFSET(0xD7EE960)
#define CCJHDEJGICF_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xD7EE990)
#define CCJHDEJGICF_NJHFHECIGNL_OFFSET UNITYSDK_OFFSET(0xD7EECE0)
#define CCJHDEJGICF_ELLFFIAGFEI_OFFSET UNITYSDK_OFFSET(0xD7EEDA0)
#define CCJHDEJGICF_ONTASKBEGIN_B_1_0_OFFSET UNITYSDK_OFFSET(0xD7EEDF0)
#define CCJHDEJGICF_ONTASKBEGIN_B_1_1_OFFSET UNITYSDK_OFFSET(0xD7EEE00)

namespace offsets {
struct CCJHDEJGICF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55069u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD7EE960u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xD7EE990u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_NJHFHECIGNL = 0xD7EECE0u;
    static constexpr ::std::uintptr_t kRva_ELLFFIAGFEI = 0xD7EEDA0u;
    static constexpr ::std::uintptr_t kRva_m_OnTaskBegin_b_u_1_0 = 0xD7EEDF0u;
    static constexpr ::std::uintptr_t kRva_m_OnTaskBegin_b_u_1_1 = 0xD7EEE00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CCJHDEJGICF_TypeDefinitionIndex = 55069u;
#pragma pack(push, 1)
class CCJHDEJGICF : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::EPDHJGBNCDD*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD7EE960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::EPDHJGBNCDD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCJHDEJGICF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::EPDHJGBNCDD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCJHDEJGICF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xD7EE990u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCJHDEJGICF_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCJHDEJGICF_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_NJHFHECIGNL = ::System::Int32 (*)(::Il2CppArray<::RPG::GameCore::FateRinCaseBoardTeamType>*, const ::MethodInfo*);
    struct Hook_NJHFHECIGNL { static constexpr ::std::uintptr_t rva = 0xD7EECE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJHFHECIGNL"; using Fn = Fn_NJHFHECIGNL; };
    static ::System::Int32 NJHFHECIGNL(::Il2CppArray<::RPG::GameCore::FateRinCaseBoardTeamType>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCJHDEJGICF_NJHFHECIGNL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Il2CppArray<::RPG::GameCore::FateRinCaseBoardTeamType>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCJHDEJGICF_NJHFHECIGNL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ELLFFIAGFEI = ::System::Boolean (*)(::RPG::GameCore::FateRinCaseBoardTeamType, const ::MethodInfo*);
    struct Hook_ELLFFIAGFEI { static constexpr ::std::uintptr_t rva = 0xD7EEDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ELLFFIAGFEI"; using Fn = Fn_ELLFFIAGFEI; };
    static ::System::Boolean ELLFFIAGFEI(::RPG::GameCore::FateRinCaseBoardTeamType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCJHDEJGICF_ELLFFIAGFEI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::FateRinCaseBoardTeamType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCJHDEJGICF_ELLFFIAGFEI_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_OnTaskBegin_b_u_1_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnTaskBegin_b_u_1_0 { static constexpr ::std::uintptr_t rva = 0xD7EEDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnTaskBegin>b__1_0"; using Fn = Fn_m_OnTaskBegin_b_u_1_0; };
    ::System::Void m_OnTaskBegin_b_u_1_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCJHDEJGICF_ONTASKBEGIN_B_1_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCJHDEJGICF_ONTASKBEGIN_B_1_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnTaskBegin_b_u_1_1 = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_m_OnTaskBegin_b_u_1_1 { static constexpr ::std::uintptr_t rva = 0xD7EEE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnTaskBegin>b__1_1"; using Fn = Fn_m_OnTaskBegin_b_u_1_1; };
    ::System::Void m_OnTaskBegin_b_u_1_1(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCJHDEJGICF_ONTASKBEGIN_B_1_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCJHDEJGICF_ONTASKBEGIN_B_1_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
