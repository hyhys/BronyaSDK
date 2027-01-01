#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define LGCOPLOLHFM_U_U_C_U_DISPLAYCLASS59_1_CTOR_OFFSET UNITYSDK_OFFSET(0xC67E860)
#define LGCOPLOLHFM_U_U_C_U_DISPLAYCLASS59_1_BUILDLEVELITEMS_B_3_OFFSET UNITYSDK_OFFSET(0xC682360)
#define LGCOPLOLHFM_U_U_C_U_DISPLAYCLASS59_1_BUILDLEVELITEMS_B_4_OFFSET UNITYSDK_OFFSET(0xC682370)
#define LGCOPLOLHFM_U_U_C_U_DISPLAYCLASS59_1_BUILDLEVELITEMS_B_5_OFFSET UNITYSDK_OFFSET(0xC682380)
#define LGCOPLOLHFM_U_U_C_U_DISPLAYCLASS59_1_BUILDLEVELITEMS_B_6_OFFSET UNITYSDK_OFFSET(0xC682410)
#define LGCOPLOLHFM_U_U_C_U_DISPLAYCLASS59_1_BUILDLEVELITEMS_B_7_OFFSET UNITYSDK_OFFSET(0xC682440)

namespace offsets {
struct LGCOPLOLHFM__u_u_c_u_DisplayClass59_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88005u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_levelID = 0x18u;
    static constexpr ::std::size_t kField_slot = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC67E860u;
    static constexpr ::std::uintptr_t kRva_u_u_BuildLevelItems_b_u_3 = 0xC682360u;
    static constexpr ::std::uintptr_t kRva_u_u_BuildLevelItems_b_u_4 = 0xC682370u;
    static constexpr ::std::uintptr_t kRva_u_u_BuildLevelItems_b_u_5 = 0xC682380u;
    static constexpr ::std::uintptr_t kRva_u_u_BuildLevelItems_b_u_6 = 0xC682410u;
    static constexpr ::std::uintptr_t kRva_u_u_BuildLevelItems_b_u_7 = 0xC682440u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LGCOPLOLHFM__u_u_c_u_DisplayClass59_1_TypeDefinitionIndex = 88005u;
#pragma pack(push, 1)
class LGCOPLOLHFM__u_u_c_u_DisplayClass59_1 : public ::Il2CppObject {
public:
    ::LGCOPLOLHFM* u_u_4_u_this; // 0x10
    ::System::UInt32 levelID; // 0x18
    ::System::Int32 slot; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC67E860u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGCOPLOLHFM_U_U_C_U_DISPLAYCLASS59_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGCOPLOLHFM_U_U_C_U_DISPLAYCLASS59_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_BuildLevelItems_b_u_3 = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_u_u_BuildLevelItems_b_u_3 { static constexpr ::std::uintptr_t rva = 0xC682360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_BuildLevelItems>b__3"; using Fn = Fn_u_u_BuildLevelItems_b_u_3; };
    ::System::Boolean u_u_BuildLevelItems_b_u_3(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGCOPLOLHFM_U_U_C_U_DISPLAYCLASS59_1_BUILDLEVELITEMS_B_3_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGCOPLOLHFM_U_U_C_U_DISPLAYCLASS59_1_BUILDLEVELITEMS_B_3_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_BuildLevelItems_b_u_4 = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_u_u_BuildLevelItems_b_u_4 { static constexpr ::std::uintptr_t rva = 0xC682370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_BuildLevelItems>b__4"; using Fn = Fn_u_u_BuildLevelItems_b_u_4; };
    ::System::Boolean u_u_BuildLevelItems_b_u_4(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGCOPLOLHFM_U_U_C_U_DISPLAYCLASS59_1_BUILDLEVELITEMS_B_4_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGCOPLOLHFM_U_U_C_U_DISPLAYCLASS59_1_BUILDLEVELITEMS_B_4_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_BuildLevelItems_b_u_5 = ::RPG::Client::TextID (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_u_u_BuildLevelItems_b_u_5 { static constexpr ::std::uintptr_t rva = 0xC682380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_BuildLevelItems>b__5"; using Fn = Fn_u_u_BuildLevelItems_b_u_5; };
    ::RPG::Client::TextID u_u_BuildLevelItems_b_u_5(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGCOPLOLHFM_U_U_C_U_DISPLAYCLASS59_1_BUILDLEVELITEMS_B_5_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGCOPLOLHFM_U_U_C_U_DISPLAYCLASS59_1_BUILDLEVELITEMS_B_5_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_BuildLevelItems_b_u_6 = ::System::String* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_u_u_BuildLevelItems_b_u_6 { static constexpr ::std::uintptr_t rva = 0xC682410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_BuildLevelItems>b__6"; using Fn = Fn_u_u_BuildLevelItems_b_u_6; };
    ::System::String* u_u_BuildLevelItems_b_u_6(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGCOPLOLHFM_U_U_C_U_DISPLAYCLASS59_1_BUILDLEVELITEMS_B_6_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGCOPLOLHFM_U_U_C_U_DISPLAYCLASS59_1_BUILDLEVELITEMS_B_6_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_BuildLevelItems_b_u_7 = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_u_u_BuildLevelItems_b_u_7 { static constexpr ::std::uintptr_t rva = 0xC682440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_BuildLevelItems>b__7"; using Fn = Fn_u_u_BuildLevelItems_b_u_7; };
    ::System::Boolean u_u_BuildLevelItems_b_u_7(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGCOPLOLHFM_U_U_C_U_DISPLAYCLASS59_1_BUILDLEVELITEMS_B_7_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGCOPLOLHFM_U_U_C_U_DISPLAYCLASS59_1_BUILDLEVELITEMS_B_7_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LGCOPLOLHFM__u_u_c_u_DisplayClass59_1) == 0x20, "LGCOPLOLHFM__u_u_c_u_DisplayClass59_1 size mismatch");
static_assert(offsetof(LGCOPLOLHFM__u_u_c_u_DisplayClass59_1, u_u_4_u_this) == 0x10, "LGCOPLOLHFM__u_u_c_u_DisplayClass59_1.u_u_4_u_this offset mismatch");
static_assert(offsetof(LGCOPLOLHFM__u_u_c_u_DisplayClass59_1, levelID) == 0x18, "LGCOPLOLHFM__u_u_c_u_DisplayClass59_1.levelID offset mismatch");
static_assert(offsetof(LGCOPLOLHFM__u_u_c_u_DisplayClass59_1, slot) == 0x1C, "LGCOPLOLHFM__u_u_c_u_DisplayClass59_1.slot offset mismatch");
UNITYSDK_DIAG_POP
