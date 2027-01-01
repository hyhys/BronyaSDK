#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KPPJJHOFOEL_U_U_C_U_DISPLAYCLASS39_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC59A340)
#define KPPJJHOFOEL_U_U_C_U_DISPLAYCLASS39_0_RESTOREPERSISTEDCURRENTAVATAR_B_0_OFFSET UNITYSDK_OFFSET(0xC59A6C0)

namespace offsets {
struct KPPJJHOFOEL__u_u_c_u_DisplayClass39_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85982u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_savedAvatarID = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC59A340u;
    static constexpr ::std::uintptr_t kRva_u_u_RestorePersistedCurrentAvatar_b_u_0 = 0xC59A6C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KPPJJHOFOEL__u_u_c_u_DisplayClass39_0_TypeDefinitionIndex = 85982u;
#pragma pack(push, 1)
class KPPJJHOFOEL__u_u_c_u_DisplayClass39_0 : public ::Il2CppObject {
public:
    ::System::UInt32 savedAvatarID; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC59A340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPPJJHOFOEL_U_U_C_U_DISPLAYCLASS39_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPPJJHOFOEL_U_U_C_U_DISPLAYCLASS39_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_RestorePersistedCurrentAvatar_b_u_0 = ::System::Boolean (*)(void*, ::JDJIDCGFMNA*, const ::MethodInfo*);
    struct Hook_u_u_RestorePersistedCurrentAvatar_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC59A6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_RestorePersistedCurrentAvatar>b__0"; using Fn = Fn_u_u_RestorePersistedCurrentAvatar_b_u_0; };
    ::System::Boolean u_u_RestorePersistedCurrentAvatar_b_u_0(::JDJIDCGFMNA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPPJJHOFOEL_U_U_C_U_DISPLAYCLASS39_0_RESTOREPERSISTEDCURRENTAVATAR_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::JDJIDCGFMNA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPPJJHOFOEL_U_U_C_U_DISPLAYCLASS39_0_RESTOREPERSISTEDCURRENTAVATAR_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KPPJJHOFOEL__u_u_c_u_DisplayClass39_0) == 0x18, "KPPJJHOFOEL__u_u_c_u_DisplayClass39_0 size mismatch");
static_assert(offsetof(KPPJJHOFOEL__u_u_c_u_DisplayClass39_0, savedAvatarID) == 0x10, "KPPJJHOFOEL__u_u_c_u_DisplayClass39_0.savedAvatarID offset mismatch");
UNITYSDK_DIAG_POP
