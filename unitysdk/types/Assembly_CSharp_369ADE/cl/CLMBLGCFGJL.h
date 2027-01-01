#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CLMBLGCFGJL_CTOR_OFFSET UNITYSDK_OFFSET(0xED61C10)
#define CLMBLGCFGJL_LPBJDOMPMNA_OFFSET UNITYSDK_OFFSET(0xED61C50)
#define CLMBLGCFGJL_GET_ISACTIVE_OFFSET UNITYSDK_OFFSET(0xED621E0)
#define CLMBLGCFGJL_GET_ISSHOW_OFFSET UNITYSDK_OFFSET(0xED62230)
#define CLMBLGCFGJL_GETISACTIVE_B_1_0_OFFSET UNITYSDK_OFFSET(0xED622E0)
#define CLMBLGCFGJL_GET_ISSHOW_B_5_0_OFFSET UNITYSDK_OFFSET(0xED62420)

namespace offsets {
struct CLMBLGCFGJL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68593u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BDJNLOEBEIJ = 0x10u;
    static constexpr ::std::size_t kField_ENFAMOIAMGL = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED61C10u;
    static constexpr ::std::uintptr_t kRva_LPBJDOMPMNA = 0xED61C50u;
    static constexpr ::std::uintptr_t kRva_get_IsActive = 0xED621E0u;
    static constexpr int kSlot_get_IsActive = 4;
    static constexpr ::std::uintptr_t kRva_get_IsShow = 0xED62230u;
    static constexpr int kSlot_get_IsShow = 5;
    static constexpr ::std::uintptr_t kRva_u_u_GetIsActive_b_u_1_0 = 0xED622E0u;
    static constexpr ::std::uintptr_t kRva__get_IsShow_b_u_5_0 = 0xED62420u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CLMBLGCFGJL_TypeDefinitionIndex = 68593u;
#pragma pack(push, 1)
class CLMBLGCFGJL : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* BDJNLOEBEIJ; // 0x10
    ::RPG::Client::GridFightTrait* ENFAMOIAMGL; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, ::RPG::Client::GridFightTrait*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED61C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppArray<::System::UInt32>* a1, ::RPG::Client::GridFightTrait* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLMBLGCFGJL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, ::RPG::Client::GridFightTrait*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLMBLGCFGJL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LPBJDOMPMNA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LPBJDOMPMNA { static constexpr ::std::uintptr_t rva = 0xED61C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPBJDOMPMNA"; using Fn = Fn_LPBJDOMPMNA; };
    ::System::Boolean LPBJDOMPMNA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLMBLGCFGJL_LPBJDOMPMNA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLMBLGCFGJL_LPBJDOMPMNA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsActive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsActive { static constexpr ::std::uintptr_t rva = 0xED621E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_IsActive"; using Fn = Fn_get_IsActive; };
    ::System::Boolean get_IsActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLMBLGCFGJL_GET_ISACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLMBLGCFGJL_GET_ISACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsActive() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_IsShow = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShow { static constexpr ::std::uintptr_t rva = 0xED62230u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_IsShow"; using Fn = Fn_get_IsShow; };
    ::System::Boolean get_IsShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLMBLGCFGJL_GET_ISSHOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLMBLGCFGJL_GET_ISSHOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsShow() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_u_u_GetIsActive_b_u_1_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook_u_u_GetIsActive_b_u_1_0 { static constexpr ::std::uintptr_t rva = 0xED622E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_GetIsActive>b__1_0"; using Fn = Fn_u_u_GetIsActive_b_u_1_0; };
    ::System::Boolean u_u_GetIsActive_b_u_1_0(::RPG::Client::GridFightRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLMBLGCFGJL_GETISACTIVE_B_1_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLMBLGCFGJL_GETISACTIVE_B_1_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__get_IsShow_b_u_5_0 = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__get_IsShow_b_u_5_0 { static constexpr ::std::uintptr_t rva = 0xED62420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_IsShow>b__5_0"; using Fn = Fn__get_IsShow_b_u_5_0; };
    ::System::Boolean _get_IsShow_b_u_5_0(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLMBLGCFGJL_GET_ISSHOW_B_5_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLMBLGCFGJL_GET_ISSHOW_B_5_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CLMBLGCFGJL) == 0x20, "CLMBLGCFGJL size mismatch");
static_assert(offsetof(CLMBLGCFGJL, BDJNLOEBEIJ) == 0x10, "CLMBLGCFGJL.BDJNLOEBEIJ offset mismatch");
static_assert(offsetof(CLMBLGCFGJL, ENFAMOIAMGL) == 0x18, "CLMBLGCFGJL.ENFAMOIAMGL offset mismatch");
UNITYSDK_DIAG_POP
