#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUEFINISHINFO_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xF36D6C0)
#define RPG_CLIENT_ROGUEFINISHINFO_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xF36D700)
#define RPG_CLIENT_ROGUEFINISHINFO_U_U_C_GET_RECORDAVATARS_B_62_0_OFFSET UNITYSDK_OFFSET(0xF36D710)

namespace RPG::Client {
namespace offsets {
struct RogueFinishInfo__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70602u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_62_0 = 0x6CD80u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x6CD88u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF36D6C0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF36D700u;
    static constexpr ::std::uintptr_t kRva__get_RecordAvatars_b_u_62_0 = 0xF36D710u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueFinishInfo__u_u_c_TypeDefinitionIndex = 70602u;
#pragma pack(push, 1)
class RogueFinishInfo__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_62_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(RogueFinishInfo__u_u_c_TypeDefinitionIndex, 0x6CD80u));
    }
    [[nodiscard]] static ::RPG::Client::RogueFinishInfo__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::RogueFinishInfo__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(RogueFinishInfo__u_u_c_TypeDefinitionIndex, 0x6CD88u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF36D6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFINISHINFO_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFINISHINFO_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF36D700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFINISHINFO_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFINISHINFO_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__get_RecordAvatars_b_u_62_0 = ::System::Int32 (*)(void*, ::ALBLEFHHJIC*, ::ALBLEFHHJIC*, const ::MethodInfo*);
    struct Hook__get_RecordAvatars_b_u_62_0 { static constexpr ::std::uintptr_t rva = 0xF36D710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_RecordAvatars>b__62_0"; using Fn = Fn__get_RecordAvatars_b_u_62_0; };
    ::System::Int32 _get_RecordAvatars_b_u_62_0(::ALBLEFHHJIC* a1, ::ALBLEFHHJIC* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFINISHINFO_U_U_C_GET_RECORDAVATARS_B_62_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::ALBLEFHHJIC*, ::ALBLEFHHJIC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFINISHINFO_U_U_C_GET_RECORDAVATARS_B_62_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueFinishInfo__u_u_c) == 0x10, "RogueFinishInfo__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
