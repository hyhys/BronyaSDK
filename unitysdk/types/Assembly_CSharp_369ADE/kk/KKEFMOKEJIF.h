#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KKEFMOKEJIF_CTOR_OFFSET UNITYSDK_OFFSET(0xC400280)
#define KKEFMOKEJIF_CLEAR_OFFSET UNITYSDK_OFFSET(0xC3FFFB0)
#define KKEFMOKEJIF_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xC3FFFF0)
#define KKEFMOKEJIF_JKCPLEJCBML_OFFSET UNITYSDK_OFFSET(0xC4000B0)
#define KKEFMOKEJIF_DAMDMJJKLON_OFFSET UNITYSDK_OFFSET(0xC4001A0)
#define KKEFMOKEJIF_NLBNJGKAMII_OFFSET UNITYSDK_OFFSET(0xC4001E0)
#define KKEFMOKEJIF_FIIIDGBIHNB_OFFSET UNITYSDK_OFFSET(0xC400220)
#define KKEFMOKEJIF_CDMEJGCCDOA_OFFSET UNITYSDK_OFFSET(0xC400270)

namespace offsets {
struct KKEFMOKEJIF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56257u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CPIIOIPAAKK = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC400280u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xC3FFFB0u;
    static constexpr int kSlot_Clear = 7;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xC3FFFF0u;
    static constexpr int kSlot_KPJGDHLENIP = 4;
    static constexpr ::std::uintptr_t kRva_JKCPLEJCBML = 0xC4000B0u;
    static constexpr int kSlot_JKCPLEJCBML = 5;
    static constexpr ::std::uintptr_t kRva_DAMDMJJKLON = 0xC4001A0u;
    static constexpr int kSlot_DAMDMJJKLON = 8;
    static constexpr ::std::uintptr_t kRva_NLBNJGKAMII = 0xC4001E0u;
    static constexpr int kSlot_NLBNJGKAMII = 9;
    static constexpr ::std::uintptr_t kRva_FIIIDGBIHNB = 0xC400220u;
    static constexpr ::std::uintptr_t kRva_CDMEJGCCDOA = 0xC400270u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KKEFMOKEJIF_TypeDefinitionIndex = 56257u;
#pragma pack(push, 1)
class KKEFMOKEJIF : public ::Il2CppObject {
public:
    ::FJNBODHINDM* CPIIOIPAAKK; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC400280u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKEFMOKEJIF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKEFMOKEJIF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xC3FFFB0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKEFMOKEJIF_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKEFMOKEJIF_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::FJNBODHINDM*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xC3FFFF0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::FJNBODHINDM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKEFMOKEJIF_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FJNBODHINDM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKEFMOKEJIF_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP(::FJNBODHINDM* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_JKCPLEJCBML = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JKCPLEJCBML { static constexpr ::std::uintptr_t rva = 0xC4000B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "JKCPLEJCBML"; using Fn = Fn_JKCPLEJCBML; };
    ::System::Void JKCPLEJCBML(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKEFMOKEJIF_JKCPLEJCBML_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKEFMOKEJIF_JKCPLEJCBML_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JKCPLEJCBML() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_DAMDMJJKLON = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DAMDMJJKLON { static constexpr ::std::uintptr_t rva = 0xC4001A0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "DAMDMJJKLON"; using Fn = Fn_DAMDMJJKLON; };
    ::System::Void DAMDMJJKLON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKEFMOKEJIF_DAMDMJJKLON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKEFMOKEJIF_DAMDMJJKLON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DAMDMJJKLON() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_NLBNJGKAMII = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NLBNJGKAMII { static constexpr ::std::uintptr_t rva = 0xC4001E0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "NLBNJGKAMII"; using Fn = Fn_NLBNJGKAMII; };
    ::System::Void NLBNJGKAMII(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKEFMOKEJIF_NLBNJGKAMII_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKEFMOKEJIF_NLBNJGKAMII_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NLBNJGKAMII() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_FIIIDGBIHNB = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_FIIIDGBIHNB { static constexpr ::std::uintptr_t rva = 0xC400220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FIIIDGBIHNB"; using Fn = Fn_FIIIDGBIHNB; };
    ::RPG::GameCore::GameEntity* FIIIDGBIHNB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKEFMOKEJIF_FIIIDGBIHNB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKEFMOKEJIF_FIIIDGBIHNB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CDMEJGCCDOA = ::FJNBODHINDM* (*)(void*, const ::MethodInfo*);
    struct Hook_CDMEJGCCDOA { static constexpr ::std::uintptr_t rva = 0xC400270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CDMEJGCCDOA"; using Fn = Fn_CDMEJGCCDOA; };
    ::FJNBODHINDM* CDMEJGCCDOA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKEFMOKEJIF_CDMEJGCCDOA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FJNBODHINDM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKEFMOKEJIF_CDMEJGCCDOA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KKEFMOKEJIF) == 0x18, "KKEFMOKEJIF size mismatch");
static_assert(offsetof(KKEFMOKEJIF, CPIIOIPAAKK) == 0x10, "KKEFMOKEJIF.CPIIOIPAAKK offset mismatch");
UNITYSDK_DIAG_POP
