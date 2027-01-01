#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/R3_BD2728/Unit.h"

#define OMANHGHPPMJ_CTOR_OFFSET UNITYSDK_OFFSET(0xD017A10)
#define OMANHGHPPMJ_GET_TITLE_OFFSET UNITYSDK_OFFSET(0xD0179E0)
#define OMANHGHPPMJ_SET_TITLE_OFFSET UNITYSDK_OFFSET(0xD0179F0)
#define OMANHGHPPMJ_GET_ITEMS_OFFSET UNITYSDK_OFFSET(0xD017A00)
#define OMANHGHPPMJ_JAMBGLBCDHI_OFFSET UNITYSDK_OFFSET(0xD017CA0)
#define OMANHGHPPMJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD017CB0)
#define OMANHGHPPMJ_CTOR_B_8_1_OFFSET UNITYSDK_OFFSET(0xD017D50)

namespace offsets {
struct OMANHGHPPMJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87933u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AKBPNMEFGAO = 0x10u;
    static constexpr ::std::size_t kField_m_Items_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Title_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_GFAMGLFOMGI = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD017A10u;
    static constexpr ::std::uintptr_t kRva_get_Title = 0xD0179E0u;
    static constexpr int kSlot_get_Title = 5;
    static constexpr ::std::uintptr_t kRva_set_Title = 0xD0179F0u;
    static constexpr ::std::uintptr_t kRva_get_Items = 0xD017A00u;
    static constexpr int kSlot_get_Items = 6;
    static constexpr ::std::uintptr_t kRva_JAMBGLBCDHI = 0xD017CA0u;
    static constexpr int kSlot_JAMBGLBCDHI = 4;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD017CB0u;
    static constexpr int kSlot_Dispose = 7;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_8_1 = 0xD017D50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OMANHGHPPMJ_TypeDefinitionIndex = 87933u;
#pragma pack(push, 1)
class OMANHGHPPMJ : public ::Il2CppObject {
public:
    using u_u_c = ::OMANHGHPPMJ__u_u_c;
    ::Il2CppObject* AKBPNMEFGAO; // 0x10
    ::Il2CppObject* m_Items_k_u_BackingField; // 0x18
    ::Il2CppObject* m_Title_k_u_BackingField; // 0x20
    ::System::Boolean GFAMGLFOMGI; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD017A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMANHGHPPMJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMANHGHPPMJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Title = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Title { static constexpr ::std::uintptr_t rva = 0xD0179E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Title"; using Fn = Fn_get_Title; };
    ::Il2CppObject* get_Title(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMANHGHPPMJ_GET_TITLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMANHGHPPMJ_GET_TITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Title() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_Title = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Title { static constexpr ::std::uintptr_t rva = 0xD0179F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Title"; using Fn = Fn_set_Title; };
    ::System::Void set_Title(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMANHGHPPMJ_SET_TITLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMANHGHPPMJ_SET_TITLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Items = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Items { static constexpr ::std::uintptr_t rva = 0xD017A00u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Items"; using Fn = Fn_get_Items; };
    ::Il2CppObject* get_Items(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMANHGHPPMJ_GET_ITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMANHGHPPMJ_GET_ITEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Items() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_JAMBGLBCDHI = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_JAMBGLBCDHI { static constexpr ::std::uintptr_t rva = 0xD017CA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "JAMBGLBCDHI"; using Fn = Fn_JAMBGLBCDHI; };
    ::Il2CppObject* JAMBGLBCDHI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMANHGHPPMJ_JAMBGLBCDHI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMANHGHPPMJ_JAMBGLBCDHI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_JAMBGLBCDHI() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD017CB0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMANHGHPPMJ_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMANHGHPPMJ_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_u_u_ctor_b_u_8_1 = ::System::Boolean (*)(void*, ::R3::Unit, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_8_1 { static constexpr ::std::uintptr_t rva = 0xD017D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__8_1"; using Fn = Fn_u_u_ctor_b_u_8_1; };
    ::System::Boolean u_u_ctor_b_u_8_1(::R3::Unit a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMANHGHPPMJ_CTOR_B_8_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::R3::Unit, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMANHGHPPMJ_CTOR_B_8_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OMANHGHPPMJ) == 0x30, "OMANHGHPPMJ size mismatch");
static_assert(offsetof(OMANHGHPPMJ, AKBPNMEFGAO) == 0x10, "OMANHGHPPMJ.AKBPNMEFGAO offset mismatch");
static_assert(offsetof(OMANHGHPPMJ, m_Items_k_u_BackingField) == 0x18, "OMANHGHPPMJ.m_Items_k_u_BackingField offset mismatch");
static_assert(offsetof(OMANHGHPPMJ, m_Title_k_u_BackingField) == 0x20, "OMANHGHPPMJ.m_Title_k_u_BackingField offset mismatch");
static_assert(offsetof(OMANHGHPPMJ, GFAMGLFOMGI) == 0x28, "OMANHGHPPMJ.GFAMGLFOMGI offset mismatch");
UNITYSDK_DIAG_POP
