#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HOPKLLONKGK_CTOR_OFFSET UNITYSDK_OFFSET(0x178A5CC0)
#define HOPKLLONKGK_AHJABFGIDHE_OFFSET UNITYSDK_OFFSET(0x178A5BF0)
#define HOPKLLONKGK_FEANOGCAFMO_OFFSET UNITYSDK_OFFSET(0x178A5C30)
#define HOPKLLONKGK_GET_HASPREVIEW_OFFSET UNITYSDK_OFFSET(0x178A5C70)
#define HOPKLLONKGK_GET_PREVIEWWORLDPOSITION_OFFSET UNITYSDK_OFFSET(0x178A5C80)
#define HOPKLLONKGK_GET_PREVIEWSTAR_OFFSET UNITYSDK_OFFSET(0x178A5C90)
#define HOPKLLONKGK_GET_ISPREVIEWVISIBLE_OFFSET UNITYSDK_OFFSET(0x178A5CA0)
#define HOPKLLONKGK_GET_ISPREVIEWSTARVISIBLE_OFFSET UNITYSDK_OFFSET(0x178A5CB0)
#define HOPKLLONKGK_BIBBDECDGEK_OFFSET UNITYSDK_OFFSET(0x178A5EC0)
#define HOPKLLONKGK_FDGOCPOGBGG_OFFSET UNITYSDK_OFFSET(0x178A5F00)
#define HOPKLLONKGK_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0x178A6280)
#define HOPKLLONKGK_DISPOSE_OFFSET UNITYSDK_OFFSET(0x178A64A0)

namespace offsets {
struct HOPKLLONKGK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87848u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KHFBEGBEDAN = 0x10u;
    static constexpr ::std::size_t kField_m_PreviewWorldPosition_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_HasPreview_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_IsPreviewStarVisible_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_IsPreviewVisible_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_DEFHIFNINCC = 0x38u;
    static constexpr ::std::size_t kField_m_PreviewStar_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_GFAMGLFOMGI = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x178A5CC0u;
    static constexpr ::std::uintptr_t kRva_AHJABFGIDHE = 0x178A5BF0u;
    static constexpr ::std::uintptr_t kRva_FEANOGCAFMO = 0x178A5C30u;
    static constexpr ::std::uintptr_t kRva_get_HasPreview = 0x178A5C70u;
    static constexpr ::std::uintptr_t kRva_get_PreviewWorldPosition = 0x178A5C80u;
    static constexpr ::std::uintptr_t kRva_get_PreviewStar = 0x178A5C90u;
    static constexpr ::std::uintptr_t kRva_get_IsPreviewVisible = 0x178A5CA0u;
    static constexpr ::std::uintptr_t kRva_get_IsPreviewStarVisible = 0x178A5CB0u;
    static constexpr ::std::uintptr_t kRva_BIBBDECDGEK = 0x178A5EC0u;
    static constexpr ::std::uintptr_t kRva_FDGOCPOGBGG = 0x178A5F00u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0x178A6280u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x178A64A0u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HOPKLLONKGK_TypeDefinitionIndex = 87848u;
#pragma pack(push, 1)
class HOPKLLONKGK : public ::Il2CppObject {
public:
    ::Il2CppObject* KHFBEGBEDAN; // 0x10
    ::Il2CppObject* m_PreviewWorldPosition_k_u_BackingField; // 0x18
    ::Il2CppObject* m_HasPreview_k_u_BackingField; // 0x20
    ::Il2CppObject* m_IsPreviewStarVisible_k_u_BackingField; // 0x28
    ::Il2CppObject* m_IsPreviewVisible_k_u_BackingField; // 0x30
    ::Il2CppList<::AJIOLNHOGFC*>* DEFHIFNINCC; // 0x38
    ::Il2CppObject* m_PreviewStar_k_u_BackingField; // 0x40
    ::System::Boolean GFAMGLFOMGI; // 0x48
    ::std::uint8_t _tail_pad_0x49[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x178A5CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOPKLLONKGK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOPKLLONKGK_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AHJABFGIDHE = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_AHJABFGIDHE { static constexpr ::std::uintptr_t rva = 0x178A5BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AHJABFGIDHE"; using Fn = Fn_AHJABFGIDHE; };
    ::Il2CppObject* AHJABFGIDHE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOPKLLONKGK_AHJABFGIDHE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOPKLLONKGK_AHJABFGIDHE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FEANOGCAFMO = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_FEANOGCAFMO { static constexpr ::std::uintptr_t rva = 0x178A5C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEANOGCAFMO"; using Fn = Fn_FEANOGCAFMO; };
    ::Il2CppObject* FEANOGCAFMO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOPKLLONKGK_FEANOGCAFMO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOPKLLONKGK_FEANOGCAFMO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasPreview = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasPreview { static constexpr ::std::uintptr_t rva = 0x178A5C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasPreview"; using Fn = Fn_get_HasPreview; };
    ::Il2CppObject* get_HasPreview(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOPKLLONKGK_GET_HASPREVIEW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOPKLLONKGK_GET_HASPREVIEW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PreviewWorldPosition = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PreviewWorldPosition { static constexpr ::std::uintptr_t rva = 0x178A5C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PreviewWorldPosition"; using Fn = Fn_get_PreviewWorldPosition; };
    ::Il2CppObject* get_PreviewWorldPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOPKLLONKGK_GET_PREVIEWWORLDPOSITION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOPKLLONKGK_GET_PREVIEWWORLDPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PreviewStar = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PreviewStar { static constexpr ::std::uintptr_t rva = 0x178A5C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PreviewStar"; using Fn = Fn_get_PreviewStar; };
    ::Il2CppObject* get_PreviewStar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOPKLLONKGK_GET_PREVIEWSTAR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOPKLLONKGK_GET_PREVIEWSTAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsPreviewVisible = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPreviewVisible { static constexpr ::std::uintptr_t rva = 0x178A5CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPreviewVisible"; using Fn = Fn_get_IsPreviewVisible; };
    ::Il2CppObject* get_IsPreviewVisible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOPKLLONKGK_GET_ISPREVIEWVISIBLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOPKLLONKGK_GET_ISPREVIEWVISIBLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsPreviewStarVisible = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPreviewStarVisible { static constexpr ::std::uintptr_t rva = 0x178A5CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPreviewStarVisible"; using Fn = Fn_get_IsPreviewStarVisible; };
    ::Il2CppObject* get_IsPreviewStarVisible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOPKLLONKGK_GET_ISPREVIEWSTARVISIBLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOPKLLONKGK_GET_ISPREVIEWSTARVISIBLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BIBBDECDGEK = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_BIBBDECDGEK { static constexpr ::std::uintptr_t rva = 0x178A5EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIBBDECDGEK"; using Fn = Fn_BIBBDECDGEK; };
    ::Il2CppObject* BIBBDECDGEK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOPKLLONKGK_BIBBDECDGEK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOPKLLONKGK_BIBBDECDGEK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FDGOCPOGBGG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FDGOCPOGBGG { static constexpr ::std::uintptr_t rva = 0x178A5F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FDGOCPOGBGG"; using Fn = Fn_FDGOCPOGBGG; };
    ::System::Void FDGOCPOGBGG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOPKLLONKGK_FDGOCPOGBGG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOPKLLONKGK_FDGOCPOGBGG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0x178A6280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOPKLLONKGK_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOPKLLONKGK_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x178A64A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOPKLLONKGK_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOPKLLONKGK_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HOPKLLONKGK) == 0x50, "HOPKLLONKGK size mismatch");
static_assert(offsetof(HOPKLLONKGK, KHFBEGBEDAN) == 0x10, "HOPKLLONKGK.KHFBEGBEDAN offset mismatch");
static_assert(offsetof(HOPKLLONKGK, m_PreviewWorldPosition_k_u_BackingField) == 0x18, "HOPKLLONKGK.m_PreviewWorldPosition_k_u_BackingField offset mismatch");
static_assert(offsetof(HOPKLLONKGK, m_HasPreview_k_u_BackingField) == 0x20, "HOPKLLONKGK.m_HasPreview_k_u_BackingField offset mismatch");
static_assert(offsetof(HOPKLLONKGK, m_IsPreviewStarVisible_k_u_BackingField) == 0x28, "HOPKLLONKGK.m_IsPreviewStarVisible_k_u_BackingField offset mismatch");
static_assert(offsetof(HOPKLLONKGK, m_IsPreviewVisible_k_u_BackingField) == 0x30, "HOPKLLONKGK.m_IsPreviewVisible_k_u_BackingField offset mismatch");
static_assert(offsetof(HOPKLLONKGK, DEFHIFNINCC) == 0x38, "HOPKLLONKGK.DEFHIFNINCC offset mismatch");
static_assert(offsetof(HOPKLLONKGK, m_PreviewStar_k_u_BackingField) == 0x40, "HOPKLLONKGK.m_PreviewStar_k_u_BackingField offset mismatch");
static_assert(offsetof(HOPKLLONKGK, GFAMGLFOMGI) == 0x48, "HOPKLLONKGK.GFAMGLFOMGI offset mismatch");
UNITYSDK_DIAG_POP
