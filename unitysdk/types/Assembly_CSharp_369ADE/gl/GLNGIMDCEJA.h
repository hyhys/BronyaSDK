#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GLNGIMDCEJA_CTOR_OFFSET UNITYSDK_OFFSET(0x1755D260)
#define GLNGIMDCEJA_EVALUATE_OFFSET UNITYSDK_OFFSET(0x1755D290)
#define GLNGIMDCEJA_EGGGHHIAHAB_OFFSET UNITYSDK_OFFSET(0x1755D430)
#define GLNGIMDCEJA_BADPECNPHIM_OFFSET UNITYSDK_OFFSET(0x1755D540)

namespace offsets {
struct GLNGIMDCEJA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56900u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1755D260u;
    static constexpr ::std::uintptr_t kRva_Evaluate = 0x1755D290u;
    static constexpr int kSlot_Evaluate = 10;
    static constexpr ::std::uintptr_t kRva_EGGGHHIAHAB = 0x1755D430u;
    static constexpr ::std::uintptr_t kRva_BADPECNPHIM = 0x1755D540u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GLNGIMDCEJA_TypeDefinitionIndex = 56900u;
#pragma pack(push, 1)
class GLNGIMDCEJA : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ByGridFightCompareRoleExtInfo*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1755D260u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ByGridFightCompareRoleExtInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLNGIMDCEJA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ByGridFightCompareRoleExtInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLNGIMDCEJA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Evaluate = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_Evaluate { static constexpr ::std::uintptr_t rva = 0x1755D290u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Evaluate"; using Fn = Fn_Evaluate; };
    ::System::Boolean Evaluate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLNGIMDCEJA_EVALUATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLNGIMDCEJA_EVALUATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Evaluate() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_EGGGHHIAHAB = ::System::UInt32 (*)(void*, ::RPG::GameCore::BattleGridFightAvatarData*, const ::MethodInfo*);
    struct Hook_EGGGHHIAHAB { static constexpr ::std::uintptr_t rva = 0x1755D430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGGGHHIAHAB"; using Fn = Fn_EGGGHHIAHAB; };
    ::System::UInt32 EGGGHHIAHAB(::RPG::GameCore::BattleGridFightAvatarData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLNGIMDCEJA_EGGGHHIAHAB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::GameCore::BattleGridFightAvatarData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLNGIMDCEJA_EGGGHHIAHAB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BADPECNPHIM = ::System::UInt32 (*)(void*, ::RPG::GameCore::GridFightManager*, const ::MethodInfo*);
    struct Hook_BADPECNPHIM { static constexpr ::std::uintptr_t rva = 0x1755D540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BADPECNPHIM"; using Fn = Fn_BADPECNPHIM; };
    ::System::UInt32 BADPECNPHIM(::RPG::GameCore::GridFightManager* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLNGIMDCEJA_BADPECNPHIM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::GameCore::GridFightManager*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLNGIMDCEJA_BADPECNPHIM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
