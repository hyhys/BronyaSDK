#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUETOURNDIFFICULTYEXT_ISDIFFCOMP_OFFSET UNITYSDK_OFFSET(0xF40AB10)
#define RPG_CLIENT_ROGUETOURNDIFFICULTYEXT_ASDIFFCOMP_OFFSET UNITYSDK_OFFSET(0xF40AB80)
#define RPG_CLIENT_ROGUETOURNDIFFICULTYEXT_ISDIVISION_OFFSET UNITYSDK_OFFSET(0xF40ABF0)
#define RPG_CLIENT_ROGUETOURNDIFFICULTYEXT_ASDIVISION_OFFSET UNITYSDK_OFFSET(0xF40AC60)
#define RPG_CLIENT_ROGUETOURNDIFFICULTYEXT_DIFFICULTYCOMPLEVEL_OFFSET UNITYSDK_OFFSET(0xF40ACD0)

namespace RPG::Client {
namespace offsets {
struct RogueTournDifficultyExt_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70733u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_IsDiffComp = 0xF40AB10u;
    static constexpr ::std::uintptr_t kRva_AsDiffComp = 0xF40AB80u;
    static constexpr ::std::uintptr_t kRva_IsDivision = 0xF40ABF0u;
    static constexpr ::std::uintptr_t kRva_AsDivision = 0xF40AC60u;
    static constexpr ::std::uintptr_t kRva_DifficultyCompLevel = 0xF40ACD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournDifficultyExt_TypeDefinitionIndex = 70733u;
#pragma pack(push, 1)
class RogueTournDifficultyExt : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_IsDiffComp = ::System::Boolean (*)(::RPG::Client::IRogueTournDifficulty*, const ::MethodInfo*);
    struct Hook_IsDiffComp { static constexpr ::std::uintptr_t rva = 0xF40AB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsDiffComp"; using Fn = Fn_IsDiffComp; };
    static ::System::Boolean IsDiffComp(::RPG::Client::IRogueTournDifficulty* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNDIFFICULTYEXT_ISDIFFCOMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::IRogueTournDifficulty*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNDIFFICULTYEXT_ISDIFFCOMP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AsDiffComp = ::RPG::Client::IRogueTournDifficultyWithDifficultyComp* (*)(::RPG::Client::IRogueTournDifficulty*, const ::MethodInfo*);
    struct Hook_AsDiffComp { static constexpr ::std::uintptr_t rva = 0xF40AB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AsDiffComp"; using Fn = Fn_AsDiffComp; };
    static ::RPG::Client::IRogueTournDifficultyWithDifficultyComp* AsDiffComp(::RPG::Client::IRogueTournDifficulty* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNDIFFICULTYEXT_ASDIFFCOMP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IRogueTournDifficultyWithDifficultyComp* (*)(::RPG::Client::IRogueTournDifficulty*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNDIFFICULTYEXT_ASDIFFCOMP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsDivision = ::System::Boolean (*)(::RPG::Client::IRogueTournDifficulty*, const ::MethodInfo*);
    struct Hook_IsDivision { static constexpr ::std::uintptr_t rva = 0xF40ABF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsDivision"; using Fn = Fn_IsDivision; };
    static ::System::Boolean IsDivision(::RPG::Client::IRogueTournDifficulty* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNDIFFICULTYEXT_ISDIVISION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::IRogueTournDifficulty*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNDIFFICULTYEXT_ISDIVISION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AsDivision = ::RPG::Client::IRogueTournDifficultyWithDivision* (*)(::RPG::Client::IRogueTournDifficulty*, const ::MethodInfo*);
    struct Hook_AsDivision { static constexpr ::std::uintptr_t rva = 0xF40AC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AsDivision"; using Fn = Fn_AsDivision; };
    static ::RPG::Client::IRogueTournDifficultyWithDivision* AsDivision(::RPG::Client::IRogueTournDifficulty* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNDIFFICULTYEXT_ASDIVISION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IRogueTournDifficultyWithDivision* (*)(::RPG::Client::IRogueTournDifficulty*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNDIFFICULTYEXT_ASDIVISION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DifficultyCompLevel = ::System::UInt32 (*)(::RPG::Client::IRogueTournDifficultyWithDifficultyComp*, const ::MethodInfo*);
    struct Hook_DifficultyCompLevel { static constexpr ::std::uintptr_t rva = 0xF40ACD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DifficultyCompLevel"; using Fn = Fn_DifficultyCompLevel; };
    static ::System::UInt32 DifficultyCompLevel(::RPG::Client::IRogueTournDifficultyWithDifficultyComp* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNDIFFICULTYEXT_DIFFICULTYCOMPLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::RPG::Client::IRogueTournDifficultyWithDifficultyComp*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNDIFFICULTYEXT_DIFFICULTYCOMPLEVEL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournDifficultyExt) == 0x10, "RogueTournDifficultyExt size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
