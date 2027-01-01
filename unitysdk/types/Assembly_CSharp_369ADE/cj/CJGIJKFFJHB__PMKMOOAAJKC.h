#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CJGIJKFFJHB_PMKMOOAAJKC_CTOR_OFFSET UNITYSDK_OFFSET(0xE57C920)
#define CJGIJKFFJHB_PMKMOOAAJKC_ENTER_OFFSET UNITYSDK_OFFSET(0xE57F090)
#define CJGIJKFFJHB_PMKMOOAAJKC_TICK_OFFSET UNITYSDK_OFFSET(0xE57F0E0)
#define CJGIJKFFJHB_PMKMOOAAJKC_EXIT_OFFSET UNITYSDK_OFFSET(0xE57F130)
#define CJGIJKFFJHB_PMKMOOAAJKC_ONEXTEND_OFFSET UNITYSDK_OFFSET(0xE57F170)
#define CJGIJKFFJHB_PMKMOOAAJKC_ONEXTENDEND_OFFSET UNITYSDK_OFFSET(0xE57F1C0)
#define CJGIJKFFJHB_PMKMOOAAJKC_ONSHORTEN_OFFSET UNITYSDK_OFFSET(0xE57F200)
#define CJGIJKFFJHB_PMKMOOAAJKC_ONSHORTENEND_OFFSET UNITYSDK_OFFSET(0xE57F250)
#define CJGIJKFFJHB_PMKMOOAAJKC_ONDRAG_OFFSET UNITYSDK_OFFSET(0xE57F290)
#define CJGIJKFFJHB_PMKMOOAAJKC_ONENDDRAG_OFFSET UNITYSDK_OFFSET(0xE57F2F0)

namespace offsets {
struct CJGIJKFFJHB__PMKMOOAAJKC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64955u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PLBDJHIFGOI = 0x10u;
    static constexpr ::std::size_t kField_CFKHNPGEAJA = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE57C920u;
    static constexpr ::std::uintptr_t kRva_Enter = 0xE57F090u;
    static constexpr int kSlot_Enter = 13;
    static constexpr ::std::uintptr_t kRva_Tick = 0xE57F0E0u;
    static constexpr int kSlot_Tick = 14;
    static constexpr ::std::uintptr_t kRva_Exit = 0xE57F130u;
    static constexpr int kSlot_Exit = 15;
    static constexpr ::std::uintptr_t kRva_OnExtend = 0xE57F170u;
    static constexpr int kSlot_OnExtend = 16;
    static constexpr ::std::uintptr_t kRva_OnExtendEnd = 0xE57F1C0u;
    static constexpr int kSlot_OnExtendEnd = 17;
    static constexpr ::std::uintptr_t kRva_OnShorten = 0xE57F200u;
    static constexpr int kSlot_OnShorten = 18;
    static constexpr ::std::uintptr_t kRva_OnShortenEnd = 0xE57F250u;
    static constexpr int kSlot_OnShortenEnd = 19;
    static constexpr ::std::uintptr_t kRva_OnDrag = 0xE57F290u;
    static constexpr int kSlot_OnDrag = 20;
    static constexpr ::std::uintptr_t kRva_OnEndDrag = 0xE57F2F0u;
    static constexpr int kSlot_OnEndDrag = 21;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CJGIJKFFJHB__PMKMOOAAJKC_TypeDefinitionIndex = 64955u;
#pragma pack(push, 1)
class CJGIJKFFJHB__PMKMOOAAJKC : public ::Il2CppObject {
public:
    ::BNLKJLFCLOI* PLBDJHIFGOI; // 0x10
    ::CJGIJKFFJHB* CFKHNPGEAJA; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BNLKJLFCLOI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE57C920u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BNLKJLFCLOI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJGIJKFFJHB_PMKMOOAAJKC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BNLKJLFCLOI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJGIJKFFJHB_PMKMOOAAJKC_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Enter = ::System::Void (*)(void*, ::CJGIJKFFJHB*, const ::MethodInfo*);
    struct Hook_Enter { static constexpr ::std::uintptr_t rva = 0xE57F090u; static constexpr int slot = 13; static constexpr ::std::string_view name = "Enter"; using Fn = Fn_Enter; };
    ::System::Void Enter(::CJGIJKFFJHB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJGIJKFFJHB_PMKMOOAAJKC_ENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CJGIJKFFJHB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJGIJKFFJHB_PMKMOOAAJKC_ENTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Enter(::CJGIJKFFJHB* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::CJGIJKFFJHB*, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xE57F0E0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::CJGIJKFFJHB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJGIJKFFJHB_PMKMOOAAJKC_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CJGIJKFFJHB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJGIJKFFJHB_PMKMOOAAJKC_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::CJGIJKFFJHB* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_Exit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Exit { static constexpr ::std::uintptr_t rva = 0xE57F130u; static constexpr int slot = 15; static constexpr ::std::string_view name = "Exit"; using Fn = Fn_Exit; };
    ::System::Void Exit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJGIJKFFJHB_PMKMOOAAJKC_EXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJGIJKFFJHB_PMKMOOAAJKC_EXIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Exit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_OnExtend = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Vector2Int>*, const ::MethodInfo*);
    struct Hook_OnExtend { static constexpr ::std::uintptr_t rva = 0xE57F170u; static constexpr int slot = 16; static constexpr ::std::string_view name = "OnExtend"; using Fn = Fn_OnExtend; };
    ::System::Void OnExtend(::Il2CppList<::UnityEngine::Vector2Int>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJGIJKFFJHB_PMKMOOAAJKC_ONEXTEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Vector2Int>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJGIJKFFJHB_PMKMOOAAJKC_ONEXTEND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnExtend(::Il2CppList<::UnityEngine::Vector2Int>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_OnExtendEnd = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnExtendEnd { static constexpr ::std::uintptr_t rva = 0xE57F1C0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "OnExtendEnd"; using Fn = Fn_OnExtendEnd; };
    ::System::Void OnExtendEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJGIJKFFJHB_PMKMOOAAJKC_ONEXTENDEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJGIJKFFJHB_PMKMOOAAJKC_ONEXTENDEND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnExtendEnd() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_OnShorten = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Vector2Int>*, const ::MethodInfo*);
    struct Hook_OnShorten { static constexpr ::std::uintptr_t rva = 0xE57F200u; static constexpr int slot = 18; static constexpr ::std::string_view name = "OnShorten"; using Fn = Fn_OnShorten; };
    ::System::Void OnShorten(::Il2CppList<::UnityEngine::Vector2Int>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJGIJKFFJHB_PMKMOOAAJKC_ONSHORTEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Vector2Int>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJGIJKFFJHB_PMKMOOAAJKC_ONSHORTEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnShorten(::Il2CppList<::UnityEngine::Vector2Int>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_OnShortenEnd = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnShortenEnd { static constexpr ::std::uintptr_t rva = 0xE57F250u; static constexpr int slot = 19; static constexpr ::std::string_view name = "OnShortenEnd"; using Fn = Fn_OnShortenEnd; };
    ::System::Void OnShortenEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJGIJKFFJHB_PMKMOOAAJKC_ONSHORTENEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJGIJKFFJHB_PMKMOOAAJKC_ONSHORTENEND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnShortenEnd() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_OnDrag = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Vector2Int>*, ::System::Single, const ::MethodInfo*);
    struct Hook_OnDrag { static constexpr ::std::uintptr_t rva = 0xE57F290u; static constexpr int slot = 20; static constexpr ::std::string_view name = "OnDrag"; using Fn = Fn_OnDrag; };
    ::System::Void OnDrag(::Il2CppList<::UnityEngine::Vector2Int>* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJGIJKFFJHB_PMKMOOAAJKC_ONDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Vector2Int>*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJGIJKFFJHB_PMKMOOAAJKC_ONDRAG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDrag(::Il2CppList<::UnityEngine::Vector2Int>* a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1, a2);
    }
    using Fn_OnEndDrag = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEndDrag { static constexpr ::std::uintptr_t rva = 0xE57F2F0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "OnEndDrag"; using Fn = Fn_OnEndDrag; };
    ::System::Void OnEndDrag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJGIJKFFJHB_PMKMOOAAJKC_ONENDDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJGIJKFFJHB_PMKMOOAAJKC_ONENDDRAG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEndDrag() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CJGIJKFFJHB__PMKMOOAAJKC) == 0x20, "CJGIJKFFJHB__PMKMOOAAJKC size mismatch");
static_assert(offsetof(CJGIJKFFJHB__PMKMOOAAJKC, PLBDJHIFGOI) == 0x10, "CJGIJKFFJHB__PMKMOOAAJKC.PLBDJHIFGOI offset mismatch");
static_assert(offsetof(CJGIJKFFJHB__PMKMOOAAJKC, CFKHNPGEAJA) == 0x18, "CJGIJKFFJHB__PMKMOOAAJKC.CFKHNPGEAJA offset mismatch");
UNITYSDK_DIAG_POP
