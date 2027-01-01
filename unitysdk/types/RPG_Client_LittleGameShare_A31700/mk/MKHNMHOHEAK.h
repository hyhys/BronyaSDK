#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MKHNMHOHEAK_CTOR_OFFSET UNITYSDK_OFFSET(0x1E712C50)
#define MKHNMHOHEAK_IGKLKLJCMBI_OFFSET UNITYSDK_OFFSET(0x1E712AE0)
#define MKHNMHOHEAK_CGNOBOOCGNB_OFFSET UNITYSDK_OFFSET(0x1E712B30)
#define MKHNMHOHEAK_LJOLGCNKIEH_OFFSET UNITYSDK_OFFSET(0x1E712B80)
#define MKHNMHOHEAK_PJAGIJLDFIB_OFFSET UNITYSDK_OFFSET(0x1E712BE0)
#define MKHNMHOHEAK_GET_PARENTENTITYVIEW_OFFSET UNITYSDK_OFFSET(0x1E712C30)
#define MKHNMHOHEAK_SET_PARENTENTITYVIEW_OFFSET UNITYSDK_OFFSET(0x1E712C40)

namespace offsets {
struct MKHNMHOHEAK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38437u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ParentEntityView_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E712C50u;
    static constexpr ::std::uintptr_t kRva_IGKLKLJCMBI = 0x1E712AE0u;
    static constexpr int kSlot_IGKLKLJCMBI = 4;
    static constexpr ::std::uintptr_t kRva_CGNOBOOCGNB = 0x1E712B30u;
    static constexpr int kSlot_CGNOBOOCGNB = 5;
    static constexpr ::std::uintptr_t kRva_LJOLGCNKIEH = 0x1E712B80u;
    static constexpr int kSlot_LJOLGCNKIEH = 6;
    static constexpr ::std::uintptr_t kRva_PJAGIJLDFIB = 0x1E712BE0u;
    static constexpr ::std::uintptr_t kRva_get_ParentEntityView = 0x1E712C30u;
    static constexpr ::std::uintptr_t kRva_set_ParentEntityView = 0x1E712C40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MKHNMHOHEAK_TypeDefinitionIndex = 38437u;
#pragma pack(push, 1)
class MKHNMHOHEAK : public ::Il2CppObject {
public:
    ::KPCDEJGJHBK* m_ParentEntityView_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E712C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKHNMHOHEAK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKHNMHOHEAK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IGKLKLJCMBI = ::System::Void (*)(void*, ::KPCDEJGJHBK*, const ::MethodInfo*);
    struct Hook_IGKLKLJCMBI { static constexpr ::std::uintptr_t rva = 0x1E712AE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IGKLKLJCMBI"; using Fn = Fn_IGKLKLJCMBI; };
    ::System::Void IGKLKLJCMBI(::KPCDEJGJHBK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKHNMHOHEAK_IGKLKLJCMBI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KPCDEJGJHBK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKHNMHOHEAK_IGKLKLJCMBI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_IGKLKLJCMBI(::KPCDEJGJHBK* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_CGNOBOOCGNB = ::System::Void (*)(void*, ::KPCDEJGJHBK*, const ::MethodInfo*);
    struct Hook_CGNOBOOCGNB { static constexpr ::std::uintptr_t rva = 0x1E712B30u; static constexpr int slot = 5; static constexpr ::std::string_view name = "CGNOBOOCGNB"; using Fn = Fn_CGNOBOOCGNB; };
    ::System::Void CGNOBOOCGNB(::KPCDEJGJHBK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKHNMHOHEAK_CGNOBOOCGNB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KPCDEJGJHBK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKHNMHOHEAK_CGNOBOOCGNB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CGNOBOOCGNB(::KPCDEJGJHBK* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_LJOLGCNKIEH = ::System::Void (*)(void*, ::KPCDEJGJHBK*, ::System::Single, const ::MethodInfo*);
    struct Hook_LJOLGCNKIEH { static constexpr ::std::uintptr_t rva = 0x1E712B80u; static constexpr int slot = 6; static constexpr ::std::string_view name = "LJOLGCNKIEH"; using Fn = Fn_LJOLGCNKIEH; };
    ::System::Void LJOLGCNKIEH(::KPCDEJGJHBK* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKHNMHOHEAK_LJOLGCNKIEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KPCDEJGJHBK*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKHNMHOHEAK_LJOLGCNKIEH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_LJOLGCNKIEH(::KPCDEJGJHBK* a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_PJAGIJLDFIB = ::System::Void (*)(void*, ::KPCDEJGJHBK*, const ::MethodInfo*);
    struct Hook_PJAGIJLDFIB { static constexpr ::std::uintptr_t rva = 0x1E712BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJAGIJLDFIB"; using Fn = Fn_PJAGIJLDFIB; };
    ::System::Void PJAGIJLDFIB(::KPCDEJGJHBK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKHNMHOHEAK_PJAGIJLDFIB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KPCDEJGJHBK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKHNMHOHEAK_PJAGIJLDFIB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ParentEntityView = ::KPCDEJGJHBK* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ParentEntityView { static constexpr ::std::uintptr_t rva = 0x1E712C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ParentEntityView"; using Fn = Fn_get_ParentEntityView; };
    ::KPCDEJGJHBK* get_ParentEntityView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKHNMHOHEAK_GET_PARENTENTITYVIEW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KPCDEJGJHBK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKHNMHOHEAK_GET_PARENTENTITYVIEW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ParentEntityView = ::System::Void (*)(void*, ::KPCDEJGJHBK*, const ::MethodInfo*);
    struct Hook_set_ParentEntityView { static constexpr ::std::uintptr_t rva = 0x1E712C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ParentEntityView"; using Fn = Fn_set_ParentEntityView; };
    ::System::Void set_ParentEntityView(::KPCDEJGJHBK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKHNMHOHEAK_SET_PARENTENTITYVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KPCDEJGJHBK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKHNMHOHEAK_SET_PARENTENTITYVIEW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MKHNMHOHEAK) == 0x18, "MKHNMHOHEAK size mismatch");
static_assert(offsetof(MKHNMHOHEAK, m_ParentEntityView_k_u_BackingField) == 0x10, "MKHNMHOHEAK.m_ParentEntityView_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
