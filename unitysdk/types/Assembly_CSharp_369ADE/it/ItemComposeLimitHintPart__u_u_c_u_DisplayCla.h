#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ITEMCOMPOSELIMITHINTPART_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE7576E0)
#define RPG_CLIENT_ITEMCOMPOSELIMITHINTPART_U_U_C_U_DISPLAYCLASS11_0_AREHINTSDATACORRUPTED_B_0_OFFSET UNITYSDK_OFFSET(0xE758540)

namespace RPG::Client {
namespace offsets {
struct ItemComposeLimitHintPart__u_u_c_u_DisplayClass11_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68873u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_hintsToSee = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE7576E0u;
    static constexpr ::std::uintptr_t kRva_u_u_AreHintsDataCorrupted_b_u_0 = 0xE758540u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ItemComposeLimitHintPart__u_u_c_u_DisplayClass11_0_TypeDefinitionIndex = 68873u;
#pragma pack(push, 1)
class ItemComposeLimitHintPart__u_u_c_u_DisplayClass11_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* hintsToSee; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE7576E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMCOMPOSELIMITHINTPART_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMCOMPOSELIMITHINTPART_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_AreHintsDataCorrupted_b_u_0 = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_u_u_AreHintsDataCorrupted_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE758540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_AreHintsDataCorrupted>b__0"; using Fn = Fn_u_u_AreHintsDataCorrupted_b_u_0; };
    ::System::Boolean u_u_AreHintsDataCorrupted_b_u_0(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMCOMPOSELIMITHINTPART_U_U_C_U_DISPLAYCLASS11_0_AREHINTSDATACORRUPTED_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMCOMPOSELIMITHINTPART_U_U_C_U_DISPLAYCLASS11_0_AREHINTSDATACORRUPTED_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ItemComposeLimitHintPart__u_u_c_u_DisplayClass11_0) == 0x18, "ItemComposeLimitHintPart__u_u_c_u_DisplayClass11_0 size mismatch");
static_assert(offsetof(ItemComposeLimitHintPart__u_u_c_u_DisplayClass11_0, hintsToSee) == 0x10, "ItemComposeLimitHintPart__u_u_c_u_DisplayClass11_0.hintsToSee offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
