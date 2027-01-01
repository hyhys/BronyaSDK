#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CLOHJDFJBDD_CTOR_OFFSET UNITYSDK_OFFSET(0xED68870)
#define CLOHJDFJBDD_GET_RATIO_OFFSET UNITYSDK_OFFSET(0xED687E0)
#define CLOHJDFJBDD_GET_SEGMENTCOUNT_OFFSET UNITYSDK_OFFSET(0xED687F0)
#define CLOHJDFJBDD_GET_SEGMENTACTIVECOUNT_OFFSET UNITYSDK_OFFSET(0xED68800)
#define CLOHJDFJBDD_GET_ISSLIDERVISIBLE_OFFSET UNITYSDK_OFFSET(0xED68810)
#define CLOHJDFJBDD_GET_ISSEGMENTVISIBLE_OFFSET UNITYSDK_OFFSET(0xED68820)
#define CLOHJDFJBDD_BPMJEHHMEOC_OFFSET UNITYSDK_OFFSET(0xED68830)
#define CLOHJDFJBDD_DGCDNHLBJGK_OFFSET UNITYSDK_OFFSET(0xED68B40)
#define CLOHJDFJBDD_DISPOSE_OFFSET UNITYSDK_OFFSET(0xED68F40)

namespace offsets {
struct CLOHJDFJBDD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88078u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IsSegmentVisible_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_AEDCCHNLBAP = 0x18u;
    static constexpr ::std::size_t kField_m_IsSliderVisible_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_SegmentCount_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_SegmentActiveCount_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_JOIJENNILPE = 0x38u;
    static constexpr ::std::size_t kField_m_Ratio_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_GFAMGLFOMGI = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED68870u;
    static constexpr ::std::uintptr_t kRva_get_Ratio = 0xED687E0u;
    static constexpr int kSlot_get_Ratio = 4;
    static constexpr ::std::uintptr_t kRva_get_SegmentCount = 0xED687F0u;
    static constexpr int kSlot_get_SegmentCount = 5;
    static constexpr ::std::uintptr_t kRva_get_SegmentActiveCount = 0xED68800u;
    static constexpr int kSlot_get_SegmentActiveCount = 6;
    static constexpr ::std::uintptr_t kRva_get_IsSliderVisible = 0xED68810u;
    static constexpr int kSlot_get_IsSliderVisible = 8;
    static constexpr ::std::uintptr_t kRva_get_IsSegmentVisible = 0xED68820u;
    static constexpr int kSlot_get_IsSegmentVisible = 9;
    static constexpr ::std::uintptr_t kRva_BPMJEHHMEOC = 0xED68830u;
    static constexpr int kSlot_BPMJEHHMEOC = 7;
    static constexpr ::std::uintptr_t kRva_DGCDNHLBJGK = 0xED68B40u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xED68F40u;
    static constexpr int kSlot_Dispose = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CLOHJDFJBDD_TypeDefinitionIndex = 88078u;
#pragma pack(push, 1)
class CLOHJDFJBDD : public ::Il2CppObject {
public:
    using u_u_c = ::CLOHJDFJBDD__u_u_c;
    using u_u_c_u_DisplayClass20_0 = ::CLOHJDFJBDD__u_u_c_u_DisplayClass20_0;
    ::Il2CppObject* m_IsSegmentVisible_k_u_BackingField; // 0x10
    ::Il2CppObject* AEDCCHNLBAP; // 0x18
    ::Il2CppObject* m_IsSliderVisible_k_u_BackingField; // 0x20
    ::Il2CppObject* m_SegmentCount_k_u_BackingField; // 0x28
    ::Il2CppObject* m_SegmentActiveCount_k_u_BackingField; // 0x30
    ::System::IDisposable* JOIJENNILPE; // 0x38
    ::Il2CppObject* m_Ratio_k_u_BackingField; // 0x40
    ::System::Boolean GFAMGLFOMGI; // 0x48
    ::std::uint8_t _tail_pad_0x49[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED68870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLOHJDFJBDD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLOHJDFJBDD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_Ratio = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Ratio { static constexpr ::std::uintptr_t rva = 0xED687E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Ratio"; using Fn = Fn_get_Ratio; };
    ::Il2CppObject* get_Ratio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLOHJDFJBDD_GET_RATIO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLOHJDFJBDD_GET_RATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Ratio() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_SegmentCount = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SegmentCount { static constexpr ::std::uintptr_t rva = 0xED687F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_SegmentCount"; using Fn = Fn_get_SegmentCount; };
    ::Il2CppObject* get_SegmentCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLOHJDFJBDD_GET_SEGMENTCOUNT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLOHJDFJBDD_GET_SEGMENTCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_SegmentCount() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_SegmentActiveCount = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SegmentActiveCount { static constexpr ::std::uintptr_t rva = 0xED68800u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_SegmentActiveCount"; using Fn = Fn_get_SegmentActiveCount; };
    ::Il2CppObject* get_SegmentActiveCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLOHJDFJBDD_GET_SEGMENTACTIVECOUNT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLOHJDFJBDD_GET_SEGMENTACTIVECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_SegmentActiveCount() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_IsSliderVisible = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSliderVisible { static constexpr ::std::uintptr_t rva = 0xED68810u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_IsSliderVisible"; using Fn = Fn_get_IsSliderVisible; };
    ::Il2CppObject* get_IsSliderVisible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLOHJDFJBDD_GET_ISSLIDERVISIBLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLOHJDFJBDD_GET_ISSLIDERVISIBLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_IsSliderVisible() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_IsSegmentVisible = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSegmentVisible { static constexpr ::std::uintptr_t rva = 0xED68820u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_IsSegmentVisible"; using Fn = Fn_get_IsSegmentVisible; };
    ::Il2CppObject* get_IsSegmentVisible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLOHJDFJBDD_GET_ISSEGMENTVISIBLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLOHJDFJBDD_GET_ISSEGMENTVISIBLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_IsSegmentVisible() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_BPMJEHHMEOC = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_BPMJEHHMEOC { static constexpr ::std::uintptr_t rva = 0xED68830u; static constexpr int slot = 7; static constexpr ::std::string_view name = "BPMJEHHMEOC"; using Fn = Fn_BPMJEHHMEOC; };
    ::Il2CppObject* BPMJEHHMEOC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLOHJDFJBDD_BPMJEHHMEOC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLOHJDFJBDD_BPMJEHHMEOC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_BPMJEHHMEOC() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_DGCDNHLBJGK = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DGCDNHLBJGK { static constexpr ::std::uintptr_t rva = 0xED68B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGCDNHLBJGK"; using Fn = Fn_DGCDNHLBJGK; };
    ::System::Void DGCDNHLBJGK(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLOHJDFJBDD_DGCDNHLBJGK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLOHJDFJBDD_DGCDNHLBJGK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xED68F40u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLOHJDFJBDD_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLOHJDFJBDD_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CLOHJDFJBDD) == 0x50, "CLOHJDFJBDD size mismatch");
static_assert(offsetof(CLOHJDFJBDD, m_IsSegmentVisible_k_u_BackingField) == 0x10, "CLOHJDFJBDD.m_IsSegmentVisible_k_u_BackingField offset mismatch");
static_assert(offsetof(CLOHJDFJBDD, AEDCCHNLBAP) == 0x18, "CLOHJDFJBDD.AEDCCHNLBAP offset mismatch");
static_assert(offsetof(CLOHJDFJBDD, m_IsSliderVisible_k_u_BackingField) == 0x20, "CLOHJDFJBDD.m_IsSliderVisible_k_u_BackingField offset mismatch");
static_assert(offsetof(CLOHJDFJBDD, m_SegmentCount_k_u_BackingField) == 0x28, "CLOHJDFJBDD.m_SegmentCount_k_u_BackingField offset mismatch");
static_assert(offsetof(CLOHJDFJBDD, m_SegmentActiveCount_k_u_BackingField) == 0x30, "CLOHJDFJBDD.m_SegmentActiveCount_k_u_BackingField offset mismatch");
static_assert(offsetof(CLOHJDFJBDD, JOIJENNILPE) == 0x38, "CLOHJDFJBDD.JOIJENNILPE offset mismatch");
static_assert(offsetof(CLOHJDFJBDD, m_Ratio_k_u_BackingField) == 0x40, "CLOHJDFJBDD.m_Ratio_k_u_BackingField offset mismatch");
static_assert(offsetof(CLOHJDFJBDD, GFAMGLFOMGI) == 0x48, "CLOHJDFJBDD.GFAMGLFOMGI offset mismatch");
UNITYSDK_DIAG_POP
