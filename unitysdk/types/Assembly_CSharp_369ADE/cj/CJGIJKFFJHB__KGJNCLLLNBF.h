#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cj/CJGIJKFFJHB__PMKMOOAAJKC.h"

#define CJGIJKFFJHB_KGJNCLLLNBF_CTOR_OFFSET UNITYSDK_OFFSET(0xE57C3F0)
#define CJGIJKFFJHB_KGJNCLLLNBF_ONDRAG_OFFSET UNITYSDK_OFFSET(0xE57EE80)
#define CJGIJKFFJHB_KGJNCLLLNBF_ONEXTEND_OFFSET UNITYSDK_OFFSET(0xE57EF20)
#define CJGIJKFFJHB_KGJNCLLLNBF_ONEXTENDEND_OFFSET UNITYSDK_OFFSET(0xE57EF80)
#define CJGIJKFFJHB_KGJNCLLLNBF_ONSHORTEN_OFFSET UNITYSDK_OFFSET(0xE57EFD0)
#define CJGIJKFFJHB_KGJNCLLLNBF_ONSHORTENEND_OFFSET UNITYSDK_OFFSET(0xE57F040)

namespace offsets {
struct CJGIJKFFJHB__KGJNCLLLNBF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64954u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE57C3F0u;
    static constexpr ::std::uintptr_t kRva_OnDrag = 0xE57EE80u;
    static constexpr int kSlot_OnDrag = 20;
    static constexpr ::std::uintptr_t kRva_OnExtend = 0xE57EF20u;
    static constexpr int kSlot_OnExtend = 16;
    static constexpr ::std::uintptr_t kRva_OnExtendEnd = 0xE57EF80u;
    static constexpr int kSlot_OnExtendEnd = 17;
    static constexpr ::std::uintptr_t kRva_OnShorten = 0xE57EFD0u;
    static constexpr int kSlot_OnShorten = 18;
    static constexpr ::std::uintptr_t kRva_OnShortenEnd = 0xE57F040u;
    static constexpr int kSlot_OnShortenEnd = 19;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CJGIJKFFJHB__KGJNCLLLNBF_TypeDefinitionIndex = 64954u;
#pragma pack(push, 1)
class CJGIJKFFJHB__KGJNCLLLNBF : public ::CJGIJKFFJHB__PMKMOOAAJKC {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BNLKJLFCLOI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE57C3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BNLKJLFCLOI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJGIJKFFJHB_KGJNCLLLNBF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BNLKJLFCLOI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJGIJKFFJHB_KGJNCLLLNBF_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnDrag = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Vector2Int>*, ::System::Single, const ::MethodInfo*);
    struct Hook_OnDrag { static constexpr ::std::uintptr_t rva = 0xE57EE80u; static constexpr int slot = 20; static constexpr ::std::string_view name = "OnDrag"; using Fn = Fn_OnDrag; };
    ::System::Void OnDrag(::Il2CppList<::UnityEngine::Vector2Int>* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJGIJKFFJHB_KGJNCLLLNBF_ONDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Vector2Int>*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJGIJKFFJHB_KGJNCLLLNBF_ONDRAG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDrag(::Il2CppList<::UnityEngine::Vector2Int>* a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1, a2);
    }
    using Fn_OnExtend = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Vector2Int>*, const ::MethodInfo*);
    struct Hook_OnExtend { static constexpr ::std::uintptr_t rva = 0xE57EF20u; static constexpr int slot = 16; static constexpr ::std::string_view name = "OnExtend"; using Fn = Fn_OnExtend; };
    ::System::Void OnExtend(::Il2CppList<::UnityEngine::Vector2Int>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJGIJKFFJHB_KGJNCLLLNBF_ONEXTEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Vector2Int>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJGIJKFFJHB_KGJNCLLLNBF_ONEXTEND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnExtend(::Il2CppList<::UnityEngine::Vector2Int>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_OnExtendEnd = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnExtendEnd { static constexpr ::std::uintptr_t rva = 0xE57EF80u; static constexpr int slot = 17; static constexpr ::std::string_view name = "OnExtendEnd"; using Fn = Fn_OnExtendEnd; };
    ::System::Void OnExtendEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJGIJKFFJHB_KGJNCLLLNBF_ONEXTENDEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJGIJKFFJHB_KGJNCLLLNBF_ONEXTENDEND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnExtendEnd() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_OnShorten = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Vector2Int>*, const ::MethodInfo*);
    struct Hook_OnShorten { static constexpr ::std::uintptr_t rva = 0xE57EFD0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "OnShorten"; using Fn = Fn_OnShorten; };
    ::System::Void OnShorten(::Il2CppList<::UnityEngine::Vector2Int>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJGIJKFFJHB_KGJNCLLLNBF_ONSHORTEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Vector2Int>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJGIJKFFJHB_KGJNCLLLNBF_ONSHORTEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnShorten(::Il2CppList<::UnityEngine::Vector2Int>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_OnShortenEnd = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnShortenEnd { static constexpr ::std::uintptr_t rva = 0xE57F040u; static constexpr int slot = 19; static constexpr ::std::string_view name = "OnShortenEnd"; using Fn = Fn_OnShortenEnd; };
    ::System::Void OnShortenEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJGIJKFFJHB_KGJNCLLLNBF_ONSHORTENEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJGIJKFFJHB_KGJNCLLLNBF_ONSHORTENEND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnShortenEnd() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CJGIJKFFJHB__KGJNCLLLNBF) == 0x20, "CJGIJKFFJHB__KGJNCLLLNBF size mismatch");
UNITYSDK_DIAG_POP
