#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AIIDMNCDJGD_CTOR_OFFSET UNITYSDK_OFFSET(0x12A2D580)
#define AIIDMNCDJGD_EVALUATE_OFFSET UNITYSDK_OFFSET(0x12A2D5B0)
#define AIIDMNCDJGD_CJDNCBHLOGD_OFFSET UNITYSDK_OFFSET(0x12A2D7B0)
#define AIIDMNCDJGD_CJDNCBHLOGD_OFFSET_2 UNITYSDK_OFFSET(0x12A2D8C0)

namespace offsets {
struct AIIDMNCDJGD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54347u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x12A2D580u;
    static constexpr ::std::uintptr_t kRva_Evaluate = 0x12A2D5B0u;
    static constexpr int kSlot_Evaluate = 10;
    static constexpr ::std::uintptr_t kRva_CJDNCBHLOGD = 0x12A2D7B0u;
    static constexpr ::std::uintptr_t kRva_CJDNCBHLOGD_2 = 0x12A2D8C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AIIDMNCDJGD_TypeDefinitionIndex = 54347u;
#pragma pack(push, 1)
class AIIDMNCDJGD : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::Client::ST_Parkour_ByCompareDistanceToPlayer*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x12A2D580u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::Client::ST_Parkour_ByCompareDistanceToPlayer* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIIDMNCDJGD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::Client::ST_Parkour_ByCompareDistanceToPlayer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIIDMNCDJGD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Evaluate = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_Evaluate { static constexpr ::std::uintptr_t rva = 0x12A2D5B0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Evaluate"; using Fn = Fn_Evaluate; };
    ::System::Boolean Evaluate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIIDMNCDJGD_EVALUATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIIDMNCDJGD_EVALUATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Evaluate() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_CJDNCBHLOGD = ::System::Boolean (*)(::RPG::GameCore::ComplexSkillAIValueCompareType, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_CJDNCBHLOGD { static constexpr ::std::uintptr_t rva = 0x12A2D7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CJDNCBHLOGD"; using Fn = Fn_CJDNCBHLOGD; };
    static ::System::Boolean CJDNCBHLOGD(::RPG::GameCore::ComplexSkillAIValueCompareType a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIIDMNCDJGD_CJDNCBHLOGD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::ComplexSkillAIValueCompareType, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIIDMNCDJGD_CJDNCBHLOGD_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CJDNCBHLOGD_2 = ::System::Boolean (*)(::RPG::GameCore::ComplexSkillAIValueCompareType, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_CJDNCBHLOGD_2 { static constexpr ::std::uintptr_t rva = 0x12A2D8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CJDNCBHLOGD"; using Fn = Fn_CJDNCBHLOGD_2; };
    static ::System::Boolean CJDNCBHLOGD_2(::RPG::GameCore::ComplexSkillAIValueCompareType a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIIDMNCDJGD_CJDNCBHLOGD_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::ComplexSkillAIValueCompareType, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIIDMNCDJGD_CJDNCBHLOGD_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
