#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2Int.h"

#define ILPPBGLJABD_CTOR_OFFSET UNITYSDK_OFFSET(0xBE7F830)
#define ILPPBGLJABD_HLDBHMJLLGA_OFFSET UNITYSDK_OFFSET(0xBE7EED0)
#define ILPPBGLJABD_GLLELECHFGM_OFFSET UNITYSDK_OFFSET(0xBE7EF10)
#define ILPPBGLJABD_KMJIAKGCAOM_OFFSET UNITYSDK_OFFSET(0xBE7F030)
#define ILPPBGLJABD_OINBDMGFFJL_OFFSET UNITYSDK_OFFSET(0xBE7F1C0)
#define ILPPBGLJABD_DDJKKGGHEDH_OFFSET UNITYSDK_OFFSET(0xBE7F2B0)
#define ILPPBGLJABD_JCAOBADLCFP_OFFSET UNITYSDK_OFFSET(0xBE7F4A0)
#define ILPPBGLJABD_HKDKHAJDONC_OFFSET UNITYSDK_OFFSET(0xBE7F6E0)
#define ILPPBGLJABD_JGJONOPAOJK_OFFSET UNITYSDK_OFFSET(0xBE7F740)
#define ILPPBGLJABD_OPMHNOIKBGA_OFFSET UNITYSDK_OFFSET(0xBE7F7A0)
#define ILPPBGLJABD_HLEBGAKPBFP_OFFSET UNITYSDK_OFFSET(0xBE7F7E0)

namespace offsets {
struct ILPPBGLJABD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64892u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DEOIFAFBNFJ = 0x10u;
    static constexpr ::std::size_t kField_IGENGBNJIAH = 0x18u;
    static constexpr ::std::size_t kField_NPPAFKHGKGO = 0x20u;
    static constexpr ::std::size_t kField_FOCNBOANONM = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE7F830u;
    static constexpr ::std::uintptr_t kRva_HLDBHMJLLGA = 0xBE7EED0u;
    static constexpr ::std::uintptr_t kRva_GLLELECHFGM = 0xBE7EF10u;
    static constexpr ::std::uintptr_t kRva_KMJIAKGCAOM = 0xBE7F030u;
    static constexpr ::std::uintptr_t kRva_OINBDMGFFJL = 0xBE7F1C0u;
    static constexpr ::std::uintptr_t kRva_DDJKKGGHEDH = 0xBE7F2B0u;
    static constexpr ::std::uintptr_t kRva_JCAOBADLCFP = 0xBE7F4A0u;
    static constexpr ::std::uintptr_t kRva_HKDKHAJDONC = 0xBE7F6E0u;
    static constexpr int kSlot_HKDKHAJDONC = 4;
    static constexpr ::std::uintptr_t kRva_JGJONOPAOJK = 0xBE7F740u;
    static constexpr int kSlot_JGJONOPAOJK = 5;
    static constexpr ::std::uintptr_t kRva_OPMHNOIKBGA = 0xBE7F7A0u;
    static constexpr int kSlot_OPMHNOIKBGA = 6;
    static constexpr ::std::uintptr_t kRva_HLEBGAKPBFP = 0xBE7F7E0u;
    static constexpr int kSlot_HLEBGAKPBFP = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ILPPBGLJABD_TypeDefinitionIndex = 64892u;
#pragma pack(push, 1)
class ILPPBGLJABD : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::BNLKJLFCLOI*, ::System::Int32>* DEOIFAFBNFJ; // 0x10
    ::GCNEPHHMGLG* IGENGBNJIAH; // 0x18
    ::Il2CppList<::HNBBDOGAMJG*>* NPPAFKHGKGO; // 0x20
    ::UnityEngine::Vector2Int FOCNBOANONM; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE7F830u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILPPBGLJABD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILPPBGLJABD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HLDBHMJLLGA = ::GCNEPHHMGLG* (*)(void*, const ::MethodInfo*);
    struct Hook_HLDBHMJLLGA { static constexpr ::std::uintptr_t rva = 0xBE7EED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLDBHMJLLGA"; using Fn = Fn_HLDBHMJLLGA; };
    ::GCNEPHHMGLG* HLDBHMJLLGA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILPPBGLJABD_HLDBHMJLLGA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GCNEPHHMGLG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILPPBGLJABD_HLDBHMJLLGA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GLLELECHFGM = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GLLELECHFGM { static constexpr ::std::uintptr_t rva = 0xBE7EF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLLELECHFGM"; using Fn = Fn_GLLELECHFGM; };
    ::Il2CppObject* GLLELECHFGM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILPPBGLJABD_GLLELECHFGM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILPPBGLJABD_GLLELECHFGM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KMJIAKGCAOM = ::System::Void (*)(void*, ::HNBBDOGAMJG*, const ::MethodInfo*);
    struct Hook_KMJIAKGCAOM { static constexpr ::std::uintptr_t rva = 0xBE7F030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMJIAKGCAOM"; using Fn = Fn_KMJIAKGCAOM; };
    ::System::Void KMJIAKGCAOM(::HNBBDOGAMJG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILPPBGLJABD_KMJIAKGCAOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HNBBDOGAMJG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILPPBGLJABD_KMJIAKGCAOM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OINBDMGFFJL = ::System::Void (*)(void*, ::GCNEPHHMGLG*, const ::MethodInfo*);
    struct Hook_OINBDMGFFJL { static constexpr ::std::uintptr_t rva = 0xBE7F1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OINBDMGFFJL"; using Fn = Fn_OINBDMGFFJL; };
    ::System::Void OINBDMGFFJL(::GCNEPHHMGLG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILPPBGLJABD_OINBDMGFFJL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GCNEPHHMGLG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILPPBGLJABD_OINBDMGFFJL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DDJKKGGHEDH = ::System::Void (*)(void*, ::BNLKJLFCLOI*, const ::MethodInfo*);
    struct Hook_DDJKKGGHEDH { static constexpr ::std::uintptr_t rva = 0xBE7F2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDJKKGGHEDH"; using Fn = Fn_DDJKKGGHEDH; };
    ::System::Void DDJKKGGHEDH(::BNLKJLFCLOI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILPPBGLJABD_DDJKKGGHEDH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BNLKJLFCLOI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILPPBGLJABD_DDJKKGGHEDH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JCAOBADLCFP = ::System::Void (*)(void*, ::BNLKJLFCLOI*, const ::MethodInfo*);
    struct Hook_JCAOBADLCFP { static constexpr ::std::uintptr_t rva = 0xBE7F4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCAOBADLCFP"; using Fn = Fn_JCAOBADLCFP; };
    ::System::Void JCAOBADLCFP(::BNLKJLFCLOI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILPPBGLJABD_JCAOBADLCFP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BNLKJLFCLOI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILPPBGLJABD_JCAOBADLCFP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HKDKHAJDONC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HKDKHAJDONC { static constexpr ::std::uintptr_t rva = 0xBE7F6E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "HKDKHAJDONC"; using Fn = Fn_HKDKHAJDONC; };
    ::System::Boolean HKDKHAJDONC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILPPBGLJABD_HKDKHAJDONC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILPPBGLJABD_HKDKHAJDONC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_HKDKHAJDONC() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_JGJONOPAOJK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JGJONOPAOJK { static constexpr ::std::uintptr_t rva = 0xBE7F740u; static constexpr int slot = 5; static constexpr ::std::string_view name = "JGJONOPAOJK"; using Fn = Fn_JGJONOPAOJK; };
    ::System::Boolean JGJONOPAOJK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILPPBGLJABD_JGJONOPAOJK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILPPBGLJABD_JGJONOPAOJK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_JGJONOPAOJK() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OPMHNOIKBGA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OPMHNOIKBGA { static constexpr ::std::uintptr_t rva = 0xBE7F7A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OPMHNOIKBGA"; using Fn = Fn_OPMHNOIKBGA; };
    ::System::Boolean OPMHNOIKBGA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILPPBGLJABD_OPMHNOIKBGA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILPPBGLJABD_OPMHNOIKBGA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_OPMHNOIKBGA() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_HLEBGAKPBFP = ::System::Void (*)(void*, ::HNBBDOGAMJG*, const ::MethodInfo*);
    struct Hook_HLEBGAKPBFP { static constexpr ::std::uintptr_t rva = 0xBE7F7E0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "HLEBGAKPBFP"; using Fn = Fn_HLEBGAKPBFP; };
    ::System::Void HLEBGAKPBFP(::HNBBDOGAMJG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILPPBGLJABD_HLEBGAKPBFP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HNBBDOGAMJG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILPPBGLJABD_HLEBGAKPBFP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_HLEBGAKPBFP(::HNBBDOGAMJG* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ILPPBGLJABD) == 0x30, "ILPPBGLJABD size mismatch");
static_assert(offsetof(ILPPBGLJABD, DEOIFAFBNFJ) == 0x10, "ILPPBGLJABD.DEOIFAFBNFJ offset mismatch");
static_assert(offsetof(ILPPBGLJABD, IGENGBNJIAH) == 0x18, "ILPPBGLJABD.IGENGBNJIAH offset mismatch");
static_assert(offsetof(ILPPBGLJABD, NPPAFKHGKGO) == 0x20, "ILPPBGLJABD.NPPAFKHGKGO offset mismatch");
static_assert(offsetof(ILPPBGLJABD, FOCNBOANONM) == 0x28, "ILPPBGLJABD.FOCNBOANONM offset mismatch");
UNITYSDK_DIAG_POP
