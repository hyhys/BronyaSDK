#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHESSROGUEEXPLOREFINISHINFO_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xDD96640)
#define RPG_CLIENT_CHESSROGUEEXPLOREFINISHINFO_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xDD96680)
#define RPG_CLIENT_CHESSROGUEEXPLOREFINISHINFO_U_U_C_GET_RECORDAVATARS_B_78_0_OFFSET UNITYSDK_OFFSET(0xDD96690)

namespace RPG::Client {
namespace offsets {
struct ChessRogueExploreFinishInfo__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70106u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x135D0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_78_0 = 0x135D8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDD96640u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDD96680u;
    static constexpr ::std::uintptr_t kRva__get_RecordAvatars_b_u_78_0 = 0xDD96690u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChessRogueExploreFinishInfo__u_u_c_TypeDefinitionIndex = 70106u;
#pragma pack(push, 1)
class ChessRogueExploreFinishInfo__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::ChessRogueExploreFinishInfo__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::ChessRogueExploreFinishInfo__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(ChessRogueExploreFinishInfo__u_u_c_TypeDefinitionIndex, 0x135D0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_78_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ChessRogueExploreFinishInfo__u_u_c_TypeDefinitionIndex, 0x135D8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDD96640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEEXPLOREFINISHINFO_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEEXPLOREFINISHINFO_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDD96680u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEEXPLOREFINISHINFO_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEEXPLOREFINISHINFO_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__get_RecordAvatars_b_u_78_0 = ::System::Int32 (*)(void*, ::KIKDEEOGENM*, ::KIKDEEOGENM*, const ::MethodInfo*);
    struct Hook__get_RecordAvatars_b_u_78_0 { static constexpr ::std::uintptr_t rva = 0xDD96690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_RecordAvatars>b__78_0"; using Fn = Fn__get_RecordAvatars_b_u_78_0; };
    ::System::Int32 _get_RecordAvatars_b_u_78_0(::KIKDEEOGENM* a1, ::KIKDEEOGENM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEEXPLOREFINISHINFO_U_U_C_GET_RECORDAVATARS_B_78_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::KIKDEEOGENM*, ::KIKDEEOGENM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEEXPLOREFINISHINFO_U_U_C_GET_RECORDAVATARS_B_78_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChessRogueExploreFinishInfo__u_u_c) == 0x10, "ChessRogueExploreFinishInfo__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
