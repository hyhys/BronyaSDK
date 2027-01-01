#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHMJEDJGIP_CTOR_OFFSET UNITYSDK_OFFSET(0xC99C3C0)
#define MIHMJEDJGIP_LPBJDOMPMNA_OFFSET UNITYSDK_OFFSET(0xC99C3E0)
#define MIHMJEDJGIP_MOFEJFPCCGN_OFFSET UNITYSDK_OFFSET(0xC99C620)
#define MIHMJEDJGIP_GET_ISACTIVE_OFFSET UNITYSDK_OFFSET(0xC99C6F0)
#define MIHMJEDJGIP_GET_ISSHOW_OFFSET UNITYSDK_OFFSET(0xC99C740)

namespace offsets {
struct MIHMJEDJGIP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68599u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ENFAMOIAMGL = 0x10u;
    static constexpr ::std::size_t kField_HMNGEJKAGJD = 0x18u;
    static constexpr ::std::size_t kField_HCABNNKKNLP = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC99C3C0u;
    static constexpr ::std::uintptr_t kRva_LPBJDOMPMNA = 0xC99C3E0u;
    static constexpr ::std::uintptr_t kRva_MOFEJFPCCGN = 0xC99C620u;
    static constexpr ::std::uintptr_t kRva_get_IsActive = 0xC99C6F0u;
    static constexpr int kSlot_get_IsActive = 4;
    static constexpr ::std::uintptr_t kRva_get_IsShow = 0xC99C740u;
    static constexpr int kSlot_get_IsShow = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MIHMJEDJGIP_TypeDefinitionIndex = 68599u;
#pragma pack(push, 1)
class MIHMJEDJGIP : public ::Il2CppObject {
public:
    ::RPG::Client::GridFightTrait* ENFAMOIAMGL; // 0x10
    ::System::UInt32 HMNGEJKAGJD; // 0x18
    ::System::UInt32 HCABNNKKNLP; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, ::RPG::Client::GridFightTrait*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC99C3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppArray<::System::UInt32>* a1, ::RPG::Client::GridFightTrait* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHMJEDJGIP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, ::RPG::Client::GridFightTrait*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHMJEDJGIP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LPBJDOMPMNA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LPBJDOMPMNA { static constexpr ::std::uintptr_t rva = 0xC99C3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPBJDOMPMNA"; using Fn = Fn_LPBJDOMPMNA; };
    ::System::Boolean LPBJDOMPMNA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHMJEDJGIP_LPBJDOMPMNA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHMJEDJGIP_LPBJDOMPMNA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MOFEJFPCCGN = ::System::Boolean (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook_MOFEJFPCCGN { static constexpr ::std::uintptr_t rva = 0xC99C620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOFEJFPCCGN"; using Fn = Fn_MOFEJFPCCGN; };
    ::System::Boolean MOFEJFPCCGN(::RPG::Client::GridFightRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHMJEDJGIP_MOFEJFPCCGN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHMJEDJGIP_MOFEJFPCCGN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsActive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsActive { static constexpr ::std::uintptr_t rva = 0xC99C6F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_IsActive"; using Fn = Fn_get_IsActive; };
    ::System::Boolean get_IsActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHMJEDJGIP_GET_ISACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHMJEDJGIP_GET_ISACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsActive() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_IsShow = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShow { static constexpr ::std::uintptr_t rva = 0xC99C740u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_IsShow"; using Fn = Fn_get_IsShow; };
    ::System::Boolean get_IsShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHMJEDJGIP_GET_ISSHOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHMJEDJGIP_GET_ISSHOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsShow() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MIHMJEDJGIP) == 0x20, "MIHMJEDJGIP size mismatch");
static_assert(offsetof(MIHMJEDJGIP, ENFAMOIAMGL) == 0x10, "MIHMJEDJGIP.ENFAMOIAMGL offset mismatch");
static_assert(offsetof(MIHMJEDJGIP, HMNGEJKAGJD) == 0x18, "MIHMJEDJGIP.HMNGEJKAGJD offset mismatch");
static_assert(offsetof(MIHMJEDJGIP, HCABNNKKNLP) == 0x1C, "MIHMJEDJGIP.HCABNNKKNLP offset mismatch");
UNITYSDK_DIAG_POP
