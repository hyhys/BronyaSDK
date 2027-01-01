#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HBIOHKOEMDD_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET UNITYSDK_OFFSET(0x176697E0)
#define HBIOHKOEMDD_U_U_C_U_DISPLAYCLASS2_0_SORTBYREFERENCE_B_0_OFFSET UNITYSDK_OFFSET(0x1766A700)

namespace offsets {
struct HBIOHKOEMDD__u_u_c_u_DisplayClass2_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69869u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ctx = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x176697E0u;
    static constexpr ::std::uintptr_t kRva_m_SortByReference_b_u_0 = 0x1766A700u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HBIOHKOEMDD__u_u_c_u_DisplayClass2_0_TypeDefinitionIndex = 69869u;
#pragma pack(push, 1)
class HBIOHKOEMDD__u_u_c_u_DisplayClass2_0 : public ::Il2CppObject {
public:
    ::HBIOHKOEMDD__FDJLIGGFCOM* ctx; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x176697E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBIOHKOEMDD_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBIOHKOEMDD_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SortByReference_b_u_0 = ::System::Int32 (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_m_SortByReference_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1766A700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SortByReference>b__0"; using Fn = Fn_m_SortByReference_b_u_0; };
    ::System::Int32 m_SortByReference_b_u_0(::RPG::AvatarSystem::IAvatar* a1, ::RPG::AvatarSystem::IAvatar* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBIOHKOEMDD_U_U_C_U_DISPLAYCLASS2_0_SORTBYREFERENCE_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBIOHKOEMDD_U_U_C_U_DISPLAYCLASS2_0_SORTBYREFERENCE_B_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HBIOHKOEMDD__u_u_c_u_DisplayClass2_0) == 0x18, "HBIOHKOEMDD__u_u_c_u_DisplayClass2_0 size mismatch");
static_assert(offsetof(HBIOHKOEMDD__u_u_c_u_DisplayClass2_0, ctx) == 0x10, "HBIOHKOEMDD__u_u_c_u_DisplayClass2_0.ctx offset mismatch");
UNITYSDK_DIAG_POP
