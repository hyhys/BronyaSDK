#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KJKBPJMOEJD_CTOR_OFFSET UNITYSDK_OFFSET(0xC3EC2A0)
#define KJKBPJMOEJD_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC3EC2E0)
#define KJKBPJMOEJD_PLBNAHCOCMG_OFFSET UNITYSDK_OFFSET(0xC3EC380)
#define KJKBPJMOEJD_PKAEDHCMPHF_OFFSET UNITYSDK_OFFSET(0xC3EC430)
#define KJKBPJMOEJD_GET_GROUPINDEX_OFFSET UNITYSDK_OFFSET(0xC3EC5F0)
#define KJKBPJMOEJD_SET_GROUPINDEX_OFFSET UNITYSDK_OFFSET(0xC3EC600)
#define KJKBPJMOEJD_GET_SORTFILTERITEMS_OFFSET UNITYSDK_OFFSET(0xC3EC610)
#define KJKBPJMOEJD_SET_SORTFILTERITEMS_OFFSET UNITYSDK_OFFSET(0xC3EC620)

namespace offsets {
struct KJKBPJMOEJD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68859u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SortFilterItems_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_GroupIndex_k_u_BackingField = 0x18u;
    static constexpr ::std::uint32_t kStatic_OLKNEKFFNBG = 0xD720u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC3EC2A0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC3EC2E0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_PLBNAHCOCMG = 0xC3EC380u;
    static constexpr ::std::uintptr_t kRva_PKAEDHCMPHF = 0xC3EC430u;
    static constexpr ::std::uintptr_t kRva_get_GroupIndex = 0xC3EC5F0u;
    static constexpr ::std::uintptr_t kRva_set_GroupIndex = 0xC3EC600u;
    static constexpr ::std::uintptr_t kRva_get_SortFilterItems = 0xC3EC610u;
    static constexpr ::std::uintptr_t kRva_set_SortFilterItems = 0xC3EC620u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KJKBPJMOEJD_TypeDefinitionIndex = 68859u;
#pragma pack(push, 1)
class KJKBPJMOEJD : public ::Il2CppObject {
public:
    ::Il2CppList<::JFMOKAKOEEJ*>* m_SortFilterItems_k_u_BackingField; // 0x10
    ::System::UInt32 m_GroupIndex_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_OLKNEKFFNBG() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(KJKBPJMOEJD_TypeDefinitionIndex, 0xD720u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC3EC2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJKBPJMOEJD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJKBPJMOEJD_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC3EC2E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJKBPJMOEJD_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJKBPJMOEJD_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_PLBNAHCOCMG = ::System::Void (*)(void*, ::JFMOKAKOEEJ*, const ::MethodInfo*);
    struct Hook_PLBNAHCOCMG { static constexpr ::std::uintptr_t rva = 0xC3EC380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLBNAHCOCMG"; using Fn = Fn_PLBNAHCOCMG; };
    ::System::Void PLBNAHCOCMG(::JFMOKAKOEEJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJKBPJMOEJD_PLBNAHCOCMG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JFMOKAKOEEJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJKBPJMOEJD_PLBNAHCOCMG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PKAEDHCMPHF = ::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PKAEDHCMPHF { static constexpr ::std::uintptr_t rva = 0xC3EC430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKAEDHCMPHF"; using Fn = Fn_PKAEDHCMPHF; };
    ::System::Int32 PKAEDHCMPHF(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJKBPJMOEJD_PKAEDHCMPHF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJKBPJMOEJD_PKAEDHCMPHF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GroupIndex = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupIndex { static constexpr ::std::uintptr_t rva = 0xC3EC5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GroupIndex"; using Fn = Fn_get_GroupIndex; };
    ::System::UInt32 get_GroupIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJKBPJMOEJD_GET_GROUPINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJKBPJMOEJD_GET_GROUPINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GroupIndex = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_GroupIndex { static constexpr ::std::uintptr_t rva = 0xC3EC600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GroupIndex"; using Fn = Fn_set_GroupIndex; };
    ::System::Void set_GroupIndex(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJKBPJMOEJD_SET_GROUPINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJKBPJMOEJD_SET_GROUPINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SortFilterItems = ::Il2CppList<::JFMOKAKOEEJ*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SortFilterItems { static constexpr ::std::uintptr_t rva = 0xC3EC610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SortFilterItems"; using Fn = Fn_get_SortFilterItems; };
    ::Il2CppList<::JFMOKAKOEEJ*>* get_SortFilterItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJKBPJMOEJD_GET_SORTFILTERITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::JFMOKAKOEEJ*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJKBPJMOEJD_GET_SORTFILTERITEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SortFilterItems = ::System::Void (*)(void*, ::Il2CppList<::JFMOKAKOEEJ*>*, const ::MethodInfo*);
    struct Hook_set_SortFilterItems { static constexpr ::std::uintptr_t rva = 0xC3EC620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SortFilterItems"; using Fn = Fn_set_SortFilterItems; };
    ::System::Void set_SortFilterItems(::Il2CppList<::JFMOKAKOEEJ*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJKBPJMOEJD_SET_SORTFILTERITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::JFMOKAKOEEJ*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJKBPJMOEJD_SET_SORTFILTERITEMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KJKBPJMOEJD) == 0x20, "KJKBPJMOEJD size mismatch");
static_assert(offsetof(KJKBPJMOEJD, m_SortFilterItems_k_u_BackingField) == 0x10, "KJKBPJMOEJD.m_SortFilterItems_k_u_BackingField offset mismatch");
static_assert(offsetof(KJKBPJMOEJD, m_GroupIndex_k_u_BackingField) == 0x18, "KJKBPJMOEJD.m_GroupIndex_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
