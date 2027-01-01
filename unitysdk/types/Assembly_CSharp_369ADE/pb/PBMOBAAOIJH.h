#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PBMOBAAOIJH_CTOR_OFFSET UNITYSDK_OFFSET(0xD1092E0)
#define PBMOBAAOIJH_EVALUATE_OFFSET UNITYSDK_OFFSET(0xD109440)

namespace offsets {
struct PBMOBAAOIJH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56092u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KJCDAHNPFMD = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD1092E0u;
    static constexpr ::std::uintptr_t kRva_Evaluate = 0xD109440u;
    static constexpr int kSlot_Evaluate = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PBMOBAAOIJH_TypeDefinitionIndex = 56092u;
#pragma pack(push, 1)
class PBMOBAAOIJH : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x8];
    ::System::Int32 KJCDAHNPFMD; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::RtBattleTargetFetchGridByTag*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD1092E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::RtBattleTargetFetchGridByTag* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBMOBAAOIJH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::RtBattleTargetFetchGridByTag*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBMOBAAOIJH_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Evaluate = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*);
    struct Hook_Evaluate { static constexpr ::std::uintptr_t rva = 0xD109440u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Evaluate"; using Fn = Fn_Evaluate; };
    ::System::Void Evaluate(::RPG::GameCore::TaskContext* a1, ::Il2CppList<::RPG::GameCore::GameEntity*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBMOBAAOIJH_EVALUATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBMOBAAOIJH_EVALUATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Evaluate(::RPG::GameCore::TaskContext* a1, ::Il2CppList<::RPG::GameCore::GameEntity*>* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PBMOBAAOIJH) == 0x20, "PBMOBAAOIJH size mismatch");
static_assert(offsetof(PBMOBAAOIJH, KJCDAHNPFMD) == 0x18, "PBMOBAAOIJH.KJCDAHNPFMD offset mismatch");
UNITYSDK_DIAG_POP
