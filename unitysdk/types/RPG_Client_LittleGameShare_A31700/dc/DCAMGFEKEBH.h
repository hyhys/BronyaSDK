#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DCAMGFEKEBH_CTOR_OFFSET UNITYSDK_OFFSET(0x1E5A1470)
#define DCAMGFEKEBH_OINBDMGFFJL_OFFSET UNITYSDK_OFFSET(0x1E5A0A90)
#define DCAMGFEKEBH_ADVANCE_OFFSET UNITYSDK_OFFSET(0x1E5A0B90)
#define DCAMGFEKEBH_GETSPAN_OFFSET UNITYSDK_OFFSET(0x1E5A0C80)
#define DCAMGFEKEBH_GETMEMORY_OFFSET UNITYSDK_OFFSET(0x1E5A1020)
#define DCAMGFEKEBH_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0x1E5A10F0)
#define DCAMGFEKEBH_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1E5A1210)
#define DCAMGFEKEBH_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0x1E5A1260)
#define DCAMGFEKEBH_OLPGABCLDLK_OFFSET UNITYSDK_OFFSET(0x1E5A0D90)
#define DCAMGFEKEBH_PMDJCENNNDM_OFFSET UNITYSDK_OFFSET(0x1E5A12B0)
#define DCAMGFEKEBH_LJAKPENGEFL_OFFSET UNITYSDK_OFFSET(0x1E5A1360)
#define DCAMGFEKEBH_GET_WRITTENCOUNT_OFFSET UNITYSDK_OFFSET(0x1E5A1450)
#define DCAMGFEKEBH_SET_WRITTENCOUNT_OFFSET UNITYSDK_OFFSET(0x1E5A1460)

namespace offsets {
struct DCAMGFEKEBH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38479u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MFAJGGDPION = 0x10u;
    static constexpr ::std::size_t kField_m_WrittenCount_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E5A1470u;
    static constexpr ::std::uintptr_t kRva_OINBDMGFFJL = 0x1E5A0A90u;
    static constexpr ::std::uintptr_t kRva_Advance = 0x1E5A0B90u;
    static constexpr int kSlot_Advance = 4;
    static constexpr ::std::uintptr_t kRva_GetSpan = 0x1E5A0C80u;
    static constexpr int kSlot_GetSpan = 6;
    static constexpr ::std::uintptr_t kRva_GetMemory = 0x1E5A1020u;
    static constexpr int kSlot_GetMemory = 5;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0x1E5A10F0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1E5A1210u;
    static constexpr int kSlot_Dispose = 7;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0x1E5A1260u;
    static constexpr ::std::uintptr_t kRva_OLPGABCLDLK = 0x1E5A0D90u;
    static constexpr ::std::uintptr_t kRva_PMDJCENNNDM = 0x1E5A12B0u;
    static constexpr ::std::uintptr_t kRva_LJAKPENGEFL = 0x1E5A1360u;
    static constexpr ::std::uintptr_t kRva_get_WrittenCount = 0x1E5A1450u;
    static constexpr ::std::uintptr_t kRva_set_WrittenCount = 0x1E5A1460u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DCAMGFEKEBH_TypeDefinitionIndex = 38479u;
#pragma pack(push, 1)
class DCAMGFEKEBH : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Byte>* MFAJGGDPION; // 0x10
    ::System::Int32 m_WrittenCount_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E5A1470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCAMGFEKEBH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCAMGFEKEBH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OINBDMGFFJL = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_OINBDMGFFJL { static constexpr ::std::uintptr_t rva = 0x1E5A0A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OINBDMGFFJL"; using Fn = Fn_OINBDMGFFJL; };
    ::System::Void OINBDMGFFJL(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCAMGFEKEBH_OINBDMGFFJL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCAMGFEKEBH_OINBDMGFFJL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Advance = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Advance { static constexpr ::std::uintptr_t rva = 0x1E5A0B90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Advance"; using Fn = Fn_Advance; };
    ::System::Void Advance(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCAMGFEKEBH_ADVANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCAMGFEKEBH_ADVANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Advance(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_GetSpan = ::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetSpan { static constexpr ::std::uintptr_t rva = 0x1E5A0C80u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetSpan"; using Fn = Fn_GetSpan; };
    ::Il2CppObject* GetSpan(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCAMGFEKEBH_GETSPAN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCAMGFEKEBH_GETSPAN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetSpan(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_GetMemory = ::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetMemory { static constexpr ::std::uintptr_t rva = 0x1E5A1020u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetMemory"; using Fn = Fn_GetMemory; };
    ::Il2CppObject* GetMemory(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCAMGFEKEBH_GETMEMORY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCAMGFEKEBH_GETMEMORY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetMemory(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0x1E5A10F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCAMGFEKEBH_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCAMGFEKEBH_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1E5A1210u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCAMGFEKEBH_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCAMGFEKEBH_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0x1E5A1260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCAMGFEKEBH_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCAMGFEKEBH_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OLPGABCLDLK = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_OLPGABCLDLK { static constexpr ::std::uintptr_t rva = 0x1E5A0D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OLPGABCLDLK"; using Fn = Fn_OLPGABCLDLK; };
    ::System::Void OLPGABCLDLK(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCAMGFEKEBH_OLPGABCLDLK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCAMGFEKEBH_OLPGABCLDLK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PMDJCENNNDM = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_PMDJCENNNDM { static constexpr ::std::uintptr_t rva = 0x1E5A12B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PMDJCENNNDM"; using Fn = Fn_PMDJCENNNDM; };
    ::Il2CppObject* PMDJCENNNDM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCAMGFEKEBH_PMDJCENNNDM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCAMGFEKEBH_PMDJCENNNDM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LJAKPENGEFL = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_LJAKPENGEFL { static constexpr ::std::uintptr_t rva = 0x1E5A1360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJAKPENGEFL"; using Fn = Fn_LJAKPENGEFL; };
    ::Il2CppObject* LJAKPENGEFL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCAMGFEKEBH_LJAKPENGEFL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCAMGFEKEBH_LJAKPENGEFL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_WrittenCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_WrittenCount { static constexpr ::std::uintptr_t rva = 0x1E5A1450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WrittenCount"; using Fn = Fn_get_WrittenCount; };
    ::System::Int32 get_WrittenCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCAMGFEKEBH_GET_WRITTENCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCAMGFEKEBH_GET_WRITTENCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_WrittenCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_WrittenCount { static constexpr ::std::uintptr_t rva = 0x1E5A1460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_WrittenCount"; using Fn = Fn_set_WrittenCount; };
    ::System::Void set_WrittenCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCAMGFEKEBH_SET_WRITTENCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCAMGFEKEBH_SET_WRITTENCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DCAMGFEKEBH) == 0x20, "DCAMGFEKEBH size mismatch");
static_assert(offsetof(DCAMGFEKEBH, MFAJGGDPION) == 0x10, "DCAMGFEKEBH.MFAJGGDPION offset mismatch");
static_assert(offsetof(DCAMGFEKEBH, m_WrittenCount_k_u_BackingField) == 0x18, "DCAMGFEKEBH.m_WrittenCount_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
