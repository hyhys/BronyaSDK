#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_EMOJIUTILS_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE149130)
#define RPG_CLIENT_EMOJIUTILS_U_U_C_U_DISPLAYCLASS5_0_GETEMOJIIDS_B_0_OFFSET UNITYSDK_OFFSET(0xE149380)

namespace RPG::Client {
namespace offsets {
struct EmojiUtils__u_u_c_u_DisplayClass5_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65852u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_orderDict = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE149130u;
    static constexpr ::std::uintptr_t kRva_m_GetEmojiIDs_b_u_0 = 0xE149380u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EmojiUtils__u_u_c_u_DisplayClass5_0_TypeDefinitionIndex = 65852u;
#pragma pack(push, 1)
class EmojiUtils__u_u_c_u_DisplayClass5_0 : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* orderDict; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE149130u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EMOJIUTILS_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EMOJIUTILS_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetEmojiIDs_b_u_0 = ::System::Int32 (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetEmojiIDs_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE149380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetEmojiIDs>b__0"; using Fn = Fn_m_GetEmojiIDs_b_u_0; };
    ::System::Int32 m_GetEmojiIDs_b_u_0(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EMOJIUTILS_U_U_C_U_DISPLAYCLASS5_0_GETEMOJIIDS_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EMOJIUTILS_U_U_C_U_DISPLAYCLASS5_0_GETEMOJIIDS_B_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EmojiUtils__u_u_c_u_DisplayClass5_0) == 0x18, "EmojiUtils__u_u_c_u_DisplayClass5_0 size mismatch");
static_assert(offsetof(EmojiUtils__u_u_c_u_DisplayClass5_0, orderDict) == 0x10, "EmojiUtils__u_u_c_u_DisplayClass5_0.orderDict offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
