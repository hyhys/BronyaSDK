#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ko/KOINLDBGPJB.h"

#define HIMNMABEIPB_CTOR_OFFSET UNITYSDK_OFFSET(0x177C33D0)
#define HIMNMABEIPB_DOSUBSCRIBE_OFFSET UNITYSDK_OFFSET(0x177C3430)
#define HIMNMABEIPB_DOCHECK_OFFSET UNITYSDK_OFFSET(0x177C3990)

namespace offsets {
struct HIMNMABEIPB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86099u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EHJFOJFMLOB = 0x30u;
    static constexpr ::std::size_t kField_AMLLKHJKPOD = 0x38u;
    static constexpr ::std::size_t kField_HBOBFKPGMLJ = 0x40u;
    static constexpr ::std::size_t kField_CGJOEPOODGM = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x177C33D0u;
    static constexpr ::std::uintptr_t kRva_m_DoSubscribe = 0x177C3430u;
    static constexpr int kSlot_m_DoSubscribe = 15;
    static constexpr ::std::uintptr_t kRva_m_DoCheck = 0x177C3990u;
    static constexpr int kSlot_m_DoCheck = 16;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HIMNMABEIPB_TypeDefinitionIndex = 86099u;
#pragma pack(push, 1)
class HIMNMABEIPB : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x20];
    ::Il2CppObject* EHJFOJFMLOB; // 0x30
    ::CCKNKBNHJCA* AMLLKHJKPOD; // 0x38
    ::DPAKHNECBIC* HBOBFKPGMLJ; // 0x40
    ::KAAOPJNCAOJ* CGJOEPOODGM; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::CCKNKBNHJCA*, ::DPAKHNECBIC*, ::KAAOPJNCAOJ*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x177C33D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::CCKNKBNHJCA* a1, ::DPAKHNECBIC* a2, ::KAAOPJNCAOJ* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIMNMABEIPB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CCKNKBNHJCA*, ::DPAKHNECBIC*, ::KAAOPJNCAOJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIMNMABEIPB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_DoSubscribe = ::System::Void (*)(void*, ::KOINLDBGPJB, const ::MethodInfo*);
    struct Hook_m_DoSubscribe { static constexpr ::std::uintptr_t rva = 0x177C3430u; static constexpr int slot = 15; static constexpr ::std::string_view name = "_DoSubscribe"; using Fn = Fn_m_DoSubscribe; };
    ::System::Void m_DoSubscribe(::KOINLDBGPJB a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIMNMABEIPB_DOSUBSCRIBE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KOINLDBGPJB, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIMNMABEIPB_DOSUBSCRIBE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_DoSubscribe(::KOINLDBGPJB a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_m_DoCheck = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_DoCheck { static constexpr ::std::uintptr_t rva = 0x177C3990u; static constexpr int slot = 16; static constexpr ::std::string_view name = "_DoCheck"; using Fn = Fn_m_DoCheck; };
    ::System::Void m_DoCheck(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIMNMABEIPB_DOCHECK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIMNMABEIPB_DOCHECK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_DoCheck(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HIMNMABEIPB) == 0x50, "HIMNMABEIPB size mismatch");
static_assert(offsetof(HIMNMABEIPB, EHJFOJFMLOB) == 0x30, "HIMNMABEIPB.EHJFOJFMLOB offset mismatch");
static_assert(offsetof(HIMNMABEIPB, AMLLKHJKPOD) == 0x38, "HIMNMABEIPB.AMLLKHJKPOD offset mismatch");
static_assert(offsetof(HIMNMABEIPB, HBOBFKPGMLJ) == 0x40, "HIMNMABEIPB.HBOBFKPGMLJ offset mismatch");
static_assert(offsetof(HIMNMABEIPB, CGJOEPOODGM) == 0x48, "HIMNMABEIPB.CGJOEPOODGM offset mismatch");
UNITYSDK_DIAG_POP
