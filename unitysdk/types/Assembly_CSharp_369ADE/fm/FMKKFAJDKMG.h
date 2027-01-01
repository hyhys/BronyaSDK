#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FMKKFAJDKMG_CTOR_OFFSET UNITYSDK_OFFSET(0x172C8C30)
#define FMKKFAJDKMG_GET_REDDOTTYPE_OFFSET UNITYSDK_OFFSET(0x172C8BE0)
#define FMKKFAJDKMG_AFADJMFGCGN_OFFSET UNITYSDK_OFFSET(0x172C8BF0)
#define FMKKFAJDKMG_EGBHEPJHELB_OFFSET UNITYSDK_OFFSET(0x172C8EE0)
#define FMKKFAJDKMG_DISPOSE_OFFSET UNITYSDK_OFFSET(0x172C8FE0)
#define FMKKFAJDKMG_NOHIKPFNDLL_OFFSET UNITYSDK_OFFSET(0x172C8DF0)

namespace offsets {
struct FMKKFAJDKMG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83879u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RedDotType_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_MHBFNKIFLNN = 0x18u;
    static constexpr ::std::size_t kField_KLCCHKCJDHC = 0x20u;
    static constexpr ::std::size_t kField_NOIGFGJJDLB = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x172C8C30u;
    static constexpr ::std::uintptr_t kRva_get_RedDotType = 0x172C8BE0u;
    static constexpr int kSlot_get_RedDotType = 4;
    static constexpr ::std::uintptr_t kRva_AFADJMFGCGN = 0x172C8BF0u;
    static constexpr ::std::uintptr_t kRva_EGBHEPJHELB = 0x172C8EE0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x172C8FE0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_NOHIKPFNDLL = 0x172C8DF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FMKKFAJDKMG_TypeDefinitionIndex = 83879u;
#pragma pack(push, 1)
class FMKKFAJDKMG : public ::Il2CppObject {
public:
    ::Il2CppObject* m_RedDotType_k_u_BackingField; // 0x10
    ::JLODHPMMJFM* MHBFNKIFLNN; // 0x18
    ::System::Action* KLCCHKCJDHC; // 0x20
    ::System::String* NOIGFGJJDLB; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::JLODHPMMJFM*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x172C8C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::JLODHPMMJFM* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMKKFAJDKMG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JLODHPMMJFM*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMKKFAJDKMG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_RedDotType = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RedDotType { static constexpr ::std::uintptr_t rva = 0x172C8BE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_RedDotType"; using Fn = Fn_get_RedDotType; };
    ::Il2CppObject* get_RedDotType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMKKFAJDKMG_GET_REDDOTTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMKKFAJDKMG_GET_REDDOTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_RedDotType() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_AFADJMFGCGN = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_AFADJMFGCGN { static constexpr ::std::uintptr_t rva = 0x172C8BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AFADJMFGCGN"; using Fn = Fn_AFADJMFGCGN; };
    ::System::String* AFADJMFGCGN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMKKFAJDKMG_AFADJMFGCGN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMKKFAJDKMG_AFADJMFGCGN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EGBHEPJHELB = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_EGBHEPJHELB { static constexpr ::std::uintptr_t rva = 0x172C8EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGBHEPJHELB"; using Fn = Fn_EGBHEPJHELB; };
    ::System::Void EGBHEPJHELB(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMKKFAJDKMG_EGBHEPJHELB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMKKFAJDKMG_EGBHEPJHELB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x172C8FE0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMKKFAJDKMG_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMKKFAJDKMG_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_NOHIKPFNDLL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NOHIKPFNDLL { static constexpr ::std::uintptr_t rva = 0x172C8DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NOHIKPFNDLL"; using Fn = Fn_NOHIKPFNDLL; };
    ::System::Void NOHIKPFNDLL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMKKFAJDKMG_NOHIKPFNDLL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMKKFAJDKMG_NOHIKPFNDLL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FMKKFAJDKMG) == 0x30, "FMKKFAJDKMG size mismatch");
static_assert(offsetof(FMKKFAJDKMG, m_RedDotType_k_u_BackingField) == 0x10, "FMKKFAJDKMG.m_RedDotType_k_u_BackingField offset mismatch");
static_assert(offsetof(FMKKFAJDKMG, MHBFNKIFLNN) == 0x18, "FMKKFAJDKMG.MHBFNKIFLNN offset mismatch");
static_assert(offsetof(FMKKFAJDKMG, KLCCHKCJDHC) == 0x20, "FMKKFAJDKMG.KLCCHKCJDHC offset mismatch");
static_assert(offsetof(FMKKFAJDKMG, NOIGFGJJDLB) == 0x28, "FMKKFAJDKMG.NOIGFGJJDLB offset mismatch");
UNITYSDK_DIAG_POP
