#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/df/DFNELKNNPGI.h"

#define CDMAOFKFDEE_CTOR_OFFSET UNITYSDK_OFFSET(0xDAF4FC0)
#define CDMAOFKFDEE_BCIPJOLBAPB_OFFSET UNITYSDK_OFFSET(0xDAF4F20)
#define CDMAOFKFDEE_PPFPHFKNOCN_OFFSET UNITYSDK_OFFSET(0xDAF4F30)
#define CDMAOFKFDEE_LIIPIBNJLFC_OFFSET UNITYSDK_OFFSET(0xDAF4F70)
#define CDMAOFKFDEE_AMPMEBPABAD_OFFSET UNITYSDK_OFFSET(0xDAF4FB0)

namespace offsets {
struct CDMAOFKFDEE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80873u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDAF4FC0u;
    static constexpr ::std::uintptr_t kRva_BCIPJOLBAPB = 0xDAF4F20u;
    static constexpr int kSlot_BCIPJOLBAPB = 5;
    static constexpr ::std::uintptr_t kRva_PPFPHFKNOCN = 0xDAF4F30u;
    static constexpr int kSlot_PPFPHFKNOCN = 6;
    static constexpr ::std::uintptr_t kRva_LIIPIBNJLFC = 0xDAF4F70u;
    static constexpr int kSlot_LIIPIBNJLFC = 7;
    static constexpr ::std::uintptr_t kRva_AMPMEBPABAD = 0xDAF4FB0u;
    static constexpr int kSlot_AMPMEBPABAD = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CDMAOFKFDEE_TypeDefinitionIndex = 80873u;
#pragma pack(push, 1)
class CDMAOFKFDEE : public ::DFNELKNNPGI {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDAF4FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDMAOFKFDEE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDMAOFKFDEE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BCIPJOLBAPB = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_BCIPJOLBAPB { static constexpr ::std::uintptr_t rva = 0xDAF4F20u; static constexpr int slot = 5; static constexpr ::std::string_view name = "BCIPJOLBAPB"; using Fn = Fn_BCIPJOLBAPB; };
    ::System::Int32 BCIPJOLBAPB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDMAOFKFDEE_BCIPJOLBAPB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDMAOFKFDEE_BCIPJOLBAPB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_BCIPJOLBAPB() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_PPFPHFKNOCN = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_PPFPHFKNOCN { static constexpr ::std::uintptr_t rva = 0xDAF4F30u; static constexpr int slot = 6; static constexpr ::std::string_view name = "PPFPHFKNOCN"; using Fn = Fn_PPFPHFKNOCN; };
    ::Il2CppObject* PPFPHFKNOCN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDMAOFKFDEE_PPFPHFKNOCN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDMAOFKFDEE_PPFPHFKNOCN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_PPFPHFKNOCN() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_LIIPIBNJLFC = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_LIIPIBNJLFC { static constexpr ::std::uintptr_t rva = 0xDAF4F70u; static constexpr int slot = 7; static constexpr ::std::string_view name = "LIIPIBNJLFC"; using Fn = Fn_LIIPIBNJLFC; };
    ::Il2CppObject* LIIPIBNJLFC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDMAOFKFDEE_LIIPIBNJLFC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDMAOFKFDEE_LIIPIBNJLFC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_LIIPIBNJLFC() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_AMPMEBPABAD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_AMPMEBPABAD { static constexpr ::std::uintptr_t rva = 0xDAF4FB0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "AMPMEBPABAD"; using Fn = Fn_AMPMEBPABAD; };
    ::System::Boolean AMPMEBPABAD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDMAOFKFDEE_AMPMEBPABAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDMAOFKFDEE_AMPMEBPABAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_AMPMEBPABAD() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CDMAOFKFDEE) == 0x10, "CDMAOFKFDEE size mismatch");
UNITYSDK_DIAG_POP
