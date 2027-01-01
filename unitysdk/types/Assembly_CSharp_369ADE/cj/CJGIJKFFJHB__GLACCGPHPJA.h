#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cj/CJGIJKFFJHB__PMKMOOAAJKC.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2Int.h"

#define CJGIJKFFJHB_GLACCGPHPJA_CTOR_OFFSET UNITYSDK_OFFSET(0xE57C400)
#define CJGIJKFFJHB_GLACCGPHPJA_ONDRAG_OFFSET UNITYSDK_OFFSET(0xE57C930)
#define CJGIJKFFJHB_GLACCGPHPJA_ONEXTEND_OFFSET UNITYSDK_OFFSET(0xE57D8B0)
#define CJGIJKFFJHB_GLACCGPHPJA_ONEXTENDEND_OFFSET UNITYSDK_OFFSET(0xE57DB50)
#define CJGIJKFFJHB_GLACCGPHPJA_ONSHORTEN_OFFSET UNITYSDK_OFFSET(0xE57E870)
#define CJGIJKFFJHB_GLACCGPHPJA_ONSHORTENEND_OFFSET UNITYSDK_OFFSET(0xE57EA90)
#define CJGIJKFFJHB_GLACCGPHPJA_ONENDDRAG_OFFSET UNITYSDK_OFFSET(0xE57EAD0)
#define CJGIJKFFJHB_GLACCGPHPJA_FPEOFFGAGLD_OFFSET UNITYSDK_OFFSET(0xE57D7B0)
#define CJGIJKFFJHB_GLACCGPHPJA_JJKJMILPNJF_OFFSET UNITYSDK_OFFSET(0xE57DDE0)
#define CJGIJKFFJHB_GLACCGPHPJA_MEEOOCELIAH_OFFSET UNITYSDK_OFFSET(0xE57CD20)

namespace offsets {
struct CJGIJKFFJHB__GLACCGPHPJA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64953u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JHNNDDADNKD = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE57C400u;
    static constexpr ::std::uintptr_t kRva_OnDrag = 0xE57C930u;
    static constexpr int kSlot_OnDrag = 20;
    static constexpr ::std::uintptr_t kRva_OnExtend = 0xE57D8B0u;
    static constexpr int kSlot_OnExtend = 16;
    static constexpr ::std::uintptr_t kRva_OnExtendEnd = 0xE57DB50u;
    static constexpr int kSlot_OnExtendEnd = 17;
    static constexpr ::std::uintptr_t kRva_OnShorten = 0xE57E870u;
    static constexpr int kSlot_OnShorten = 18;
    static constexpr ::std::uintptr_t kRva_OnShortenEnd = 0xE57EA90u;
    static constexpr int kSlot_OnShortenEnd = 19;
    static constexpr ::std::uintptr_t kRva_OnEndDrag = 0xE57EAD0u;
    static constexpr int kSlot_OnEndDrag = 21;
    static constexpr ::std::uintptr_t kRva_FPEOFFGAGLD = 0xE57D7B0u;
    static constexpr ::std::uintptr_t kRva_JJKJMILPNJF = 0xE57DDE0u;
    static constexpr ::std::uintptr_t kRva_MEEOOCELIAH = 0xE57CD20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CJGIJKFFJHB__GLACCGPHPJA_TypeDefinitionIndex = 64953u;
#pragma pack(push, 1)
class CJGIJKFFJHB__GLACCGPHPJA : public ::CJGIJKFFJHB__PMKMOOAAJKC {
public:
    ::UnityEngine::Vector2Int JHNNDDADNKD; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BNLKJLFCLOI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE57C400u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BNLKJLFCLOI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJGIJKFFJHB_GLACCGPHPJA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BNLKJLFCLOI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJGIJKFFJHB_GLACCGPHPJA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnDrag = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Vector2Int>*, ::System::Single, const ::MethodInfo*);
    struct Hook_OnDrag { static constexpr ::std::uintptr_t rva = 0xE57C930u; static constexpr int slot = 20; static constexpr ::std::string_view name = "OnDrag"; using Fn = Fn_OnDrag; };
    ::System::Void OnDrag(::Il2CppList<::UnityEngine::Vector2Int>* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJGIJKFFJHB_GLACCGPHPJA_ONDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Vector2Int>*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJGIJKFFJHB_GLACCGPHPJA_ONDRAG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDrag(::Il2CppList<::UnityEngine::Vector2Int>* a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1, a2);
    }
    using Fn_OnExtend = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Vector2Int>*, const ::MethodInfo*);
    struct Hook_OnExtend { static constexpr ::std::uintptr_t rva = 0xE57D8B0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "OnExtend"; using Fn = Fn_OnExtend; };
    ::System::Void OnExtend(::Il2CppList<::UnityEngine::Vector2Int>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJGIJKFFJHB_GLACCGPHPJA_ONEXTEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Vector2Int>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJGIJKFFJHB_GLACCGPHPJA_ONEXTEND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnExtend(::Il2CppList<::UnityEngine::Vector2Int>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_OnExtendEnd = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnExtendEnd { static constexpr ::std::uintptr_t rva = 0xE57DB50u; static constexpr int slot = 17; static constexpr ::std::string_view name = "OnExtendEnd"; using Fn = Fn_OnExtendEnd; };
    ::System::Void OnExtendEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJGIJKFFJHB_GLACCGPHPJA_ONEXTENDEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJGIJKFFJHB_GLACCGPHPJA_ONEXTENDEND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnExtendEnd() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_OnShorten = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Vector2Int>*, const ::MethodInfo*);
    struct Hook_OnShorten { static constexpr ::std::uintptr_t rva = 0xE57E870u; static constexpr int slot = 18; static constexpr ::std::string_view name = "OnShorten"; using Fn = Fn_OnShorten; };
    ::System::Void OnShorten(::Il2CppList<::UnityEngine::Vector2Int>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJGIJKFFJHB_GLACCGPHPJA_ONSHORTEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Vector2Int>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJGIJKFFJHB_GLACCGPHPJA_ONSHORTEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnShorten(::Il2CppList<::UnityEngine::Vector2Int>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_OnShortenEnd = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnShortenEnd { static constexpr ::std::uintptr_t rva = 0xE57EA90u; static constexpr int slot = 19; static constexpr ::std::string_view name = "OnShortenEnd"; using Fn = Fn_OnShortenEnd; };
    ::System::Void OnShortenEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJGIJKFFJHB_GLACCGPHPJA_ONSHORTENEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJGIJKFFJHB_GLACCGPHPJA_ONSHORTENEND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnShortenEnd() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_OnEndDrag = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEndDrag { static constexpr ::std::uintptr_t rva = 0xE57EAD0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "OnEndDrag"; using Fn = Fn_OnEndDrag; };
    ::System::Void OnEndDrag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJGIJKFFJHB_GLACCGPHPJA_ONENDDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJGIJKFFJHB_GLACCGPHPJA_ONENDDRAG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEndDrag() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_FPEOFFGAGLD = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Vector3>*, const ::MethodInfo*);
    struct Hook_FPEOFFGAGLD { static constexpr ::std::uintptr_t rva = 0xE57D7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPEOFFGAGLD"; using Fn = Fn_FPEOFFGAGLD; };
    ::System::Void FPEOFFGAGLD(::Il2CppList<::UnityEngine::Vector3>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJGIJKFFJHB_GLACCGPHPJA_FPEOFFGAGLD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Vector3>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJGIJKFFJHB_GLACCGPHPJA_FPEOFFGAGLD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JJKJMILPNJF = ::System::Single (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_JJKJMILPNJF { static constexpr ::std::uintptr_t rva = 0xE57DDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJKJMILPNJF"; using Fn = Fn_JJKJMILPNJF; };
    ::System::Single JJKJMILPNJF(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJGIJKFFJHB_GLACCGPHPJA_JJKJMILPNJF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJGIJKFFJHB_GLACCGPHPJA_JJKJMILPNJF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MEEOOCELIAH = ::System::Single (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_MEEOOCELIAH { static constexpr ::std::uintptr_t rva = 0xE57CD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MEEOOCELIAH"; using Fn = Fn_MEEOOCELIAH; };
    ::System::Single MEEOOCELIAH(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJGIJKFFJHB_GLACCGPHPJA_MEEOOCELIAH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJGIJKFFJHB_GLACCGPHPJA_MEEOOCELIAH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CJGIJKFFJHB__GLACCGPHPJA) == 0x28, "CJGIJKFFJHB__GLACCGPHPJA size mismatch");
static_assert(offsetof(CJGIJKFFJHB__GLACCGPHPJA, JHNNDDADNKD) == 0x20, "CJGIJKFFJHB__GLACCGPHPJA.JHNNDDADNKD offset mismatch");
UNITYSDK_DIAG_POP
