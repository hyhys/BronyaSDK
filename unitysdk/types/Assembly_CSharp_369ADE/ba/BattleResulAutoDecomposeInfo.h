#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_BATTLERESULAUTODECOMPOSEINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xDA5AD60)
#define RPG_CLIENT_BATTLERESULAUTODECOMPOSEINFO_CCTOR_OFFSET UNITYSDK_OFFSET(0xDA5B8B0)
#define RPG_CLIENT_BATTLERESULAUTODECOMPOSEINFO_SYNC_OFFSET UNITYSDK_OFFSET(0xDA5ADE0)
#define RPG_CLIENT_BATTLERESULAUTODECOMPOSEINFO_MERGE_OFFSET UNITYSDK_OFFSET(0xDA5B010)
#define RPG_CLIENT_BATTLERESULAUTODECOMPOSEINFO_ISITEMDECOMPOSED_OFFSET UNITYSDK_OFFSET(0xDA5B2D0)
#define RPG_CLIENT_BATTLERESULAUTODECOMPOSEINFO_HASITEMDECOMPOSED_OFFSET UNITYSDK_OFFSET(0xDA5B390)
#define RPG_CLIENT_BATTLERESULAUTODECOMPOSEINFO_SETREWARDCOMPOSEDESCTEXT_OFFSET UNITYSDK_OFFSET(0xDA5B3F0)
#define RPG_CLIENT_BATTLERESULAUTODECOMPOSEINFO_GETDECOMPOSEDELEMENT_OFFSET UNITYSDK_OFFSET(0xDA5B810)

namespace RPG::Client {
namespace offsets {
struct BattleResulAutoDecomposeInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65501u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DecomposeElements = 0x10u;
    static constexpr ::std::size_t kField_DecomposedRelicIDs = 0x18u;
    static constexpr ::std::size_t kField_IsExceedLimit = 0x20u;
    static constexpr ::std::uint32_t kStatic_DefaultDecomposeInfo = 0x6A1D0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDA5AD60u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDA5B8B0u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xDA5ADE0u;
    static constexpr ::std::uintptr_t kRva_Merge = 0xDA5B010u;
    static constexpr ::std::uintptr_t kRva_IsItemDecomposed = 0xDA5B2D0u;
    static constexpr ::std::uintptr_t kRva_HasItemDecomposed = 0xDA5B390u;
    static constexpr ::std::uintptr_t kRva_SetRewardComposeDescText = 0xDA5B3F0u;
    static constexpr ::std::uintptr_t kRva_GetDecomposedElement = 0xDA5B810u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleResulAutoDecomposeInfo_TypeDefinitionIndex = 65501u;
#pragma pack(push, 1)
class BattleResulAutoDecomposeInfo : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass5_0 = ::RPG::Client::BattleResulAutoDecomposeInfo__u_u_c_u_DisplayClass5_0;
    ::Il2CppList<::LIOALDPOLJE*>* DecomposeElements; // 0x10
    ::Il2CppList<::System::UInt32>* DecomposedRelicIDs; // 0x18
    ::System::Boolean IsExceedLimit; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::BattleResulAutoDecomposeInfo** StaticGet_DefaultDecomposeInfo() noexcept {
        return reinterpret_cast<::RPG::Client::BattleResulAutoDecomposeInfo**>(::Il2CppClass::GetStaticFieldFromIndex(BattleResulAutoDecomposeInfo_TypeDefinitionIndex, 0x6A1D0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDA5AD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLERESULAUTODECOMPOSEINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLERESULAUTODECOMPOSEINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDA5B8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLERESULAUTODECOMPOSEINFO_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLERESULAUTODECOMPOSEINFO_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::LMDPKOELKFL*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xDA5ADE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::LMDPKOELKFL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLERESULAUTODECOMPOSEINFO_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LMDPKOELKFL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLERESULAUTODECOMPOSEINFO_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Merge = ::System::Void (*)(void*, ::RPG::Client::BattleResulAutoDecomposeInfo*, const ::MethodInfo*);
    struct Hook_Merge { static constexpr ::std::uintptr_t rva = 0xDA5B010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Merge"; using Fn = Fn_Merge; };
    ::System::Void Merge(::RPG::Client::BattleResulAutoDecomposeInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLERESULAUTODECOMPOSEINFO_MERGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BattleResulAutoDecomposeInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLERESULAUTODECOMPOSEINFO_MERGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsItemDecomposed = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsItemDecomposed { static constexpr ::std::uintptr_t rva = 0xDA5B2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsItemDecomposed"; using Fn = Fn_IsItemDecomposed; };
    ::System::Boolean IsItemDecomposed(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLERESULAUTODECOMPOSEINFO_ISITEMDECOMPOSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLERESULAUTODECOMPOSEINFO_ISITEMDECOMPOSED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasItemDecomposed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasItemDecomposed { static constexpr ::std::uintptr_t rva = 0xDA5B390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasItemDecomposed"; using Fn = Fn_HasItemDecomposed; };
    ::System::Boolean HasItemDecomposed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLERESULAUTODECOMPOSEINFO_HASITEMDECOMPOSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLERESULAUTODECOMPOSEINFO_HASITEMDECOMPOSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetRewardComposeDescText = ::System::Void (*)(void*, ::UnityEngine::UI::Text*, const ::MethodInfo*);
    struct Hook_SetRewardComposeDescText { static constexpr ::std::uintptr_t rva = 0xDA5B3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRewardComposeDescText"; using Fn = Fn_SetRewardComposeDescText; };
    ::System::Void SetRewardComposeDescText(::UnityEngine::UI::Text* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLERESULAUTODECOMPOSEINFO_SETREWARDCOMPOSEDESCTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::Text*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLERESULAUTODECOMPOSEINFO_SETREWARDCOMPOSEDESCTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetDecomposedElement = ::LIOALDPOLJE* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetDecomposedElement { static constexpr ::std::uintptr_t rva = 0xDA5B810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDecomposedElement"; using Fn = Fn_GetDecomposedElement; };
    ::LIOALDPOLJE* GetDecomposedElement(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLERESULAUTODECOMPOSEINFO_GETDECOMPOSEDELEMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LIOALDPOLJE* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLERESULAUTODECOMPOSEINFO_GETDECOMPOSEDELEMENT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleResulAutoDecomposeInfo) == 0x28, "BattleResulAutoDecomposeInfo size mismatch");
static_assert(offsetof(BattleResulAutoDecomposeInfo, DecomposeElements) == 0x10, "BattleResulAutoDecomposeInfo.DecomposeElements offset mismatch");
static_assert(offsetof(BattleResulAutoDecomposeInfo, DecomposedRelicIDs) == 0x18, "BattleResulAutoDecomposeInfo.DecomposedRelicIDs offset mismatch");
static_assert(offsetof(BattleResulAutoDecomposeInfo, IsExceedLimit) == 0x20, "BattleResulAutoDecomposeInfo.IsExceedLimit offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
