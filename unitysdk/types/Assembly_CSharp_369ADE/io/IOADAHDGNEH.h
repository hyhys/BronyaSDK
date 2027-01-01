#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IOADAHDGNEH_CTOR_OFFSET UNITYSDK_OFFSET(0xBEB5830)
#define IOADAHDGNEH_NBCDFMNCONC_OFFSET UNITYSDK_OFFSET(0xBEB58B0)
#define IOADAHDGNEH_CHJDOBBNGBM_OFFSET UNITYSDK_OFFSET(0xBEB5910)
#define IOADAHDGNEH_DHMJKFLDLKD_OFFSET UNITYSDK_OFFSET(0xBEB5970)
#define IOADAHDGNEH_DHMJKFLDLKD_OFFSET_2 UNITYSDK_OFFSET(0xBEB59D0)
#define IOADAHDGNEH_ADOKLCMMBDB_OFFSET UNITYSDK_OFFSET(0xBEB5A30)

namespace offsets {
struct IOADAHDGNEH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84810u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IIGHALBPJBM = 0x10u;
    static constexpr ::std::size_t kField_CEFLLELKFOP = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBEB5830u;
    static constexpr ::std::uintptr_t kRva_NBCDFMNCONC = 0xBEB58B0u;
    static constexpr int kSlot_NBCDFMNCONC = 4;
    static constexpr ::std::uintptr_t kRva_CHJDOBBNGBM = 0xBEB5910u;
    static constexpr int kSlot_CHJDOBBNGBM = 5;
    static constexpr ::std::uintptr_t kRva_DHMJKFLDLKD = 0xBEB5970u;
    static constexpr int kSlot_DHMJKFLDLKD = 6;
    static constexpr ::std::uintptr_t kRva_DHMJKFLDLKD_2 = 0xBEB59D0u;
    static constexpr int kSlot_DHMJKFLDLKD_2 = 7;
    static constexpr ::std::uintptr_t kRva_ADOKLCMMBDB = 0xBEB5A30u;
    static constexpr int kSlot_ADOKLCMMBDB = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IOADAHDGNEH_TypeDefinitionIndex = 84810u;
#pragma pack(push, 1)
class IOADAHDGNEH : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::Il2CppObject*, ::JHJIFOPDDMK*>* IIGHALBPJBM; // 0x10
    ::OBJHILPGKDF* CEFLLELKFOP; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::OBJHILPGKDF*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBEB5830u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::OBJHILPGKDF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOADAHDGNEH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OBJHILPGKDF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOADAHDGNEH_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NBCDFMNCONC = ::CLNGKOPAMBJ* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_NBCDFMNCONC { static constexpr ::std::uintptr_t rva = 0xBEB58B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "NBCDFMNCONC"; using Fn = Fn_NBCDFMNCONC; };
    ::CLNGKOPAMBJ* NBCDFMNCONC(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOADAHDGNEH_NBCDFMNCONC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CLNGKOPAMBJ* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOADAHDGNEH_NBCDFMNCONC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::CLNGKOPAMBJ* CallVirtual_NBCDFMNCONC(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::CLNGKOPAMBJ*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_CHJDOBBNGBM = ::KBDDPBPABDD* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CHJDOBBNGBM { static constexpr ::std::uintptr_t rva = 0xBEB5910u; static constexpr int slot = 5; static constexpr ::std::string_view name = "CHJDOBBNGBM"; using Fn = Fn_CHJDOBBNGBM; };
    ::KBDDPBPABDD* CHJDOBBNGBM(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOADAHDGNEH_CHJDOBBNGBM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KBDDPBPABDD* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOADAHDGNEH_CHJDOBBNGBM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::KBDDPBPABDD* CallVirtual_CHJDOBBNGBM(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::KBDDPBPABDD*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_DHMJKFLDLKD = ::OPPEGLOCAGH* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DHMJKFLDLKD { static constexpr ::std::uintptr_t rva = 0xBEB5970u; static constexpr int slot = 6; static constexpr ::std::string_view name = "DHMJKFLDLKD"; using Fn = Fn_DHMJKFLDLKD; };
    ::OPPEGLOCAGH* DHMJKFLDLKD(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOADAHDGNEH_DHMJKFLDLKD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OPPEGLOCAGH* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOADAHDGNEH_DHMJKFLDLKD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::OPPEGLOCAGH* CallVirtual_DHMJKFLDLKD(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::OPPEGLOCAGH*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_DHMJKFLDLKD_2 = ::OPPEGLOCAGH* (*)(void*, ::RPG::Client::MechCraft::MechCraftAttributeType, const ::MethodInfo*);
    struct Hook_DHMJKFLDLKD_2 { static constexpr ::std::uintptr_t rva = 0xBEB59D0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "DHMJKFLDLKD"; using Fn = Fn_DHMJKFLDLKD_2; };
    ::OPPEGLOCAGH* DHMJKFLDLKD_2(::RPG::Client::MechCraft::MechCraftAttributeType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOADAHDGNEH_DHMJKFLDLKD_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OPPEGLOCAGH* (*)(void*, ::RPG::Client::MechCraft::MechCraftAttributeType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOADAHDGNEH_DHMJKFLDLKD_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::OPPEGLOCAGH* CallVirtual_DHMJKFLDLKD_2(::RPG::Client::MechCraft::MechCraftAttributeType a1) {
        return ::unitysdk::invoke_virtual<::OPPEGLOCAGH*>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_ADOKLCMMBDB = ::JHJIFOPDDMK* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ADOKLCMMBDB { static constexpr ::std::uintptr_t rva = 0xBEB5A30u; static constexpr int slot = 8; static constexpr ::std::string_view name = "ADOKLCMMBDB"; using Fn = Fn_ADOKLCMMBDB; };
    ::JHJIFOPDDMK* ADOKLCMMBDB(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOADAHDGNEH_ADOKLCMMBDB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JHJIFOPDDMK* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOADAHDGNEH_ADOKLCMMBDB_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::JHJIFOPDDMK* CallVirtual_ADOKLCMMBDB(::System::UInt32 a1, ::System::UInt32 a2) {
        return ::unitysdk::invoke_virtual<::JHJIFOPDDMK*>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IOADAHDGNEH) == 0x20, "IOADAHDGNEH size mismatch");
static_assert(offsetof(IOADAHDGNEH, IIGHALBPJBM) == 0x10, "IOADAHDGNEH.IIGHALBPJBM offset mismatch");
static_assert(offsetof(IOADAHDGNEH, CEFLLELKFOP) == 0x18, "IOADAHDGNEH.CEFLLELKFOP offset mismatch");
UNITYSDK_DIAG_POP
