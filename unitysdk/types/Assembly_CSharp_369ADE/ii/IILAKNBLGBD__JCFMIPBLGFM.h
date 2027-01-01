#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IILAKNBLGBD_JCFMIPBLGFM_CTOR_OFFSET UNITYSDK_OFFSET(0xBDC5B00)
#define IILAKNBLGBD_JCFMIPBLGFM_MNGGAOFNGIP_OFFSET UNITYSDK_OFFSET(0xBDC64E0)
#define IILAKNBLGBD_JCFMIPBLGFM_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xBDC6630)

namespace offsets {
struct IILAKNBLGBD__JCFMIPBLGFM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51430u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AIAJELFJKIJ = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBDC5B00u;
    static constexpr ::std::uintptr_t kRva_MNGGAOFNGIP = 0xBDC64E0u;
    static constexpr int kSlot_MNGGAOFNGIP = 4;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xBDC6630u;
    static constexpr int kSlot_KHGIKBFDLFB = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IILAKNBLGBD__JCFMIPBLGFM_TypeDefinitionIndex = 51430u;
#pragma pack(push, 1)
class IILAKNBLGBD__JCFMIPBLGFM : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x20];
    ::UnityEngine::Texture* AIAJELFJKIJ; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Single, ::System::String*, ::IILAKNBLGBD*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBDC5B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Single a1, ::System::String* a2, ::IILAKNBLGBD* a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IILAKNBLGBD_JCFMIPBLGFM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::String*, ::IILAKNBLGBD*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IILAKNBLGBD_JCFMIPBLGFM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_MNGGAOFNGIP = ::UnityEngine::Texture* (*)(void*, const ::MethodInfo*);
    struct Hook_MNGGAOFNGIP { static constexpr ::std::uintptr_t rva = 0xBDC64E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MNGGAOFNGIP"; using Fn = Fn_MNGGAOFNGIP; };
    ::UnityEngine::Texture* MNGGAOFNGIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IILAKNBLGBD_JCFMIPBLGFM_MNGGAOFNGIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Texture* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IILAKNBLGBD_JCFMIPBLGFM_MNGGAOFNGIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Texture* CallVirtual_MNGGAOFNGIP() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Texture*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xBDC6630u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IILAKNBLGBD_JCFMIPBLGFM_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IILAKNBLGBD_JCFMIPBLGFM_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KHGIKBFDLFB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IILAKNBLGBD__JCFMIPBLGFM) == 0x38, "IILAKNBLGBD__JCFMIPBLGFM size mismatch");
static_assert(offsetof(IILAKNBLGBD__JCFMIPBLGFM, AIAJELFJKIJ) == 0x30, "IILAKNBLGBD__JCFMIPBLGFM.AIAJELFJKIJ offset mismatch");
UNITYSDK_DIAG_POP
