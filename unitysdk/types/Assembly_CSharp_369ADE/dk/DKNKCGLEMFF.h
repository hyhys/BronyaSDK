#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DKNKCGLEMFF_CTOR_OFFSET UNITYSDK_OFFSET(0x1165DC40)
#define DKNKCGLEMFF_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1165D880)
#define DKNKCGLEMFF_FIPDBFMPEKH_OFFSET UNITYSDK_OFFSET(0x1165D8F0)
#define DKNKCGLEMFF_KMLOFBPPIEC_OFFSET UNITYSDK_OFFSET(0x1165D9A0)
#define DKNKCGLEMFF_BEKPFIIEKJI_OFFSET UNITYSDK_OFFSET(0x1165DA30)
#define DKNKCGLEMFF_GET_ITEMS_OFFSET UNITYSDK_OFFSET(0x1165DC20)
#define DKNKCGLEMFF_SET_ITEMS_OFFSET UNITYSDK_OFFSET(0x1165DC30)

namespace offsets {
struct DKNKCGLEMFF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75502u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Items_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1165DC40u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1165D880u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_FIPDBFMPEKH = 0x1165D8F0u;
    static constexpr ::std::uintptr_t kRva_KMLOFBPPIEC = 0x1165D9A0u;
    static constexpr ::std::uintptr_t kRva_BEKPFIIEKJI = 0x1165DA30u;
    static constexpr ::std::uintptr_t kRva_get_Items = 0x1165DC20u;
    static constexpr ::std::uintptr_t kRva_set_Items = 0x1165DC30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DKNKCGLEMFF_TypeDefinitionIndex = 75502u;
#pragma pack(push, 1)
class DKNKCGLEMFF : public ::Il2CppObject {
public:
    ::Il2CppList<::ECDNGOHAPMA*>* m_Items_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1165DC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKNKCGLEMFF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKNKCGLEMFF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1165D880u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKNKCGLEMFF_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKNKCGLEMFF_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_FIPDBFMPEKH = ::System::Void (*)(void*, ::ECDNGOHAPMA*, const ::MethodInfo*);
    struct Hook_FIPDBFMPEKH { static constexpr ::std::uintptr_t rva = 0x1165D8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FIPDBFMPEKH"; using Fn = Fn_FIPDBFMPEKH; };
    ::System::Void FIPDBFMPEKH(::ECDNGOHAPMA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKNKCGLEMFF_FIPDBFMPEKH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ECDNGOHAPMA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKNKCGLEMFF_FIPDBFMPEKH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KMLOFBPPIEC = ::System::Boolean (*)(void*, ::ECDNGOHAPMA*, const ::MethodInfo*);
    struct Hook_KMLOFBPPIEC { static constexpr ::std::uintptr_t rva = 0x1165D9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMLOFBPPIEC"; using Fn = Fn_KMLOFBPPIEC; };
    ::System::Boolean KMLOFBPPIEC(::ECDNGOHAPMA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKNKCGLEMFF_KMLOFBPPIEC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::ECDNGOHAPMA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKNKCGLEMFF_KMLOFBPPIEC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BEKPFIIEKJI = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_BEKPFIIEKJI { static constexpr ::std::uintptr_t rva = 0x1165DA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BEKPFIIEKJI"; using Fn = Fn_BEKPFIIEKJI; };
    ::System::Int32 BEKPFIIEKJI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKNKCGLEMFF_BEKPFIIEKJI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKNKCGLEMFF_BEKPFIIEKJI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Items = ::Il2CppList<::ECDNGOHAPMA*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Items { static constexpr ::std::uintptr_t rva = 0x1165DC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Items"; using Fn = Fn_get_Items; };
    ::Il2CppList<::ECDNGOHAPMA*>* get_Items(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKNKCGLEMFF_GET_ITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::ECDNGOHAPMA*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKNKCGLEMFF_GET_ITEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Items = ::System::Void (*)(void*, ::Il2CppList<::ECDNGOHAPMA*>*, const ::MethodInfo*);
    struct Hook_set_Items { static constexpr ::std::uintptr_t rva = 0x1165DC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Items"; using Fn = Fn_set_Items; };
    ::System::Void set_Items(::Il2CppList<::ECDNGOHAPMA*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKNKCGLEMFF_SET_ITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::ECDNGOHAPMA*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKNKCGLEMFF_SET_ITEMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DKNKCGLEMFF) == 0x18, "DKNKCGLEMFF size mismatch");
static_assert(offsetof(DKNKCGLEMFF, m_Items_k_u_BackingField) == 0x10, "DKNKCGLEMFF.m_Items_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
