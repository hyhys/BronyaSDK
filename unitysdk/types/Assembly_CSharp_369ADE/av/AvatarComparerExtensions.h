#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_AVATARCOMPAREREXTENSIONS_SETPINNING_OFFSET UNITYSDK_OFFSET(0xD91A480)
#define RPG_CLIENT_AVATARCOMPAREREXTENSIONS_SETLEVELRARITYISLEVELFIRST_OFFSET UNITYSDK_OFFSET(0xD91A540)
#define RPG_CLIENT_AVATARCOMPAREREXTENSIONS_SETLEVELRARITYISDESCENDING_OFFSET UNITYSDK_OFFSET(0xD91A600)

namespace RPG::Client {
namespace offsets {
struct AvatarComparerExtensions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65420u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_SetPinning = 0xD91A480u;
    static constexpr ::std::uintptr_t kRva_SetLevelRarityIsLevelFirst = 0xD91A540u;
    static constexpr ::std::uintptr_t kRva_SetLevelRarityIsDescending = 0xD91A600u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarComparerExtensions_TypeDefinitionIndex = 65420u;
#pragma pack(push, 1)
class AvatarComparerExtensions : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass0_0 = ::RPG::Client::AvatarComparerExtensions__u_u_c_u_DisplayClass0_0;
    using u_u_c_u_DisplayClass1_0 = ::RPG::Client::AvatarComparerExtensions__u_u_c_u_DisplayClass1_0;
    using u_u_c_u_DisplayClass2_0 = ::RPG::Client::AvatarComparerExtensions__u_u_c_u_DisplayClass2_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_SetPinning = ::System::Void (*)(::RPG::Client::IAvatarComparer*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetPinning { static constexpr ::std::uintptr_t rva = 0xD91A480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPinning"; using Fn = Fn_SetPinning; };
    static ::System::Void SetPinning(::RPG::Client::IAvatarComparer* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARCOMPAREREXTENSIONS_SETPINNING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::IAvatarComparer*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARCOMPAREREXTENSIONS_SETPINNING_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetLevelRarityIsLevelFirst = ::System::Void (*)(::RPG::Client::IAvatarComparer*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetLevelRarityIsLevelFirst { static constexpr ::std::uintptr_t rva = 0xD91A540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLevelRarityIsLevelFirst"; using Fn = Fn_SetLevelRarityIsLevelFirst; };
    static ::System::Void SetLevelRarityIsLevelFirst(::RPG::Client::IAvatarComparer* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARCOMPAREREXTENSIONS_SETLEVELRARITYISLEVELFIRST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::IAvatarComparer*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARCOMPAREREXTENSIONS_SETLEVELRARITYISLEVELFIRST_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetLevelRarityIsDescending = ::System::Void (*)(::RPG::Client::IAvatarComparer*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetLevelRarityIsDescending { static constexpr ::std::uintptr_t rva = 0xD91A600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLevelRarityIsDescending"; using Fn = Fn_SetLevelRarityIsDescending; };
    static ::System::Void SetLevelRarityIsDescending(::RPG::Client::IAvatarComparer* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARCOMPAREREXTENSIONS_SETLEVELRARITYISDESCENDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::IAvatarComparer*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARCOMPAREREXTENSIONS_SETLEVELRARITYISDESCENDING_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarComparerExtensions) == 0x10, "AvatarComparerExtensions size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
