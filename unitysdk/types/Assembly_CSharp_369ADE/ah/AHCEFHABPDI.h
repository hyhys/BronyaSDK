#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AHCEFHABPDI_CTOR_OFFSET UNITYSDK_OFFSET(0xF580C70)
#define AHCEFHABPDI_JJKIIDALBBJ_OFFSET UNITYSDK_OFFSET(0xF580B20)
#define AHCEFHABPDI_GET_ITEMCOUNT_OFFSET UNITYSDK_OFFSET(0xF580B70)
#define AHCEFHABPDI_SET_ITEMCOUNT_OFFSET UNITYSDK_OFFSET(0xF580B80)
#define AHCEFHABPDI_ALKAFBCALDK_OFFSET UNITYSDK_OFFSET(0xF580B90)
#define AHCEFHABPDI_FINDGDBGJEL_OFFSET UNITYSDK_OFFSET(0xF580CA0)

namespace offsets {
struct AHCEFHABPDI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86879u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CMOLEAFKDGH = 0x10u;
    static constexpr ::std::size_t kField_KPFKDKLCFKG = 0x18u;
    static constexpr ::std::size_t kField_m_ItemCount_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF580C70u;
    static constexpr ::std::uintptr_t kRva_JJKIIDALBBJ = 0xF580B20u;
    static constexpr ::std::uintptr_t kRva_get_ItemCount = 0xF580B70u;
    static constexpr ::std::uintptr_t kRva_set_ItemCount = 0xF580B80u;
    static constexpr ::std::uintptr_t kRva_ALKAFBCALDK = 0xF580B90u;
    static constexpr ::std::uintptr_t kRva_FINDGDBGJEL = 0xF580CA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AHCEFHABPDI_TypeDefinitionIndex = 86879u;
#pragma pack(push, 1)
class AHCEFHABPDI : public ::Il2CppObject {
public:
    ::RPG::Client::ItemDisplayData* CMOLEAFKDGH; // 0x10
    ::RPG::Client::ItemData* KPFKDKLCFKG; // 0x18
    ::std::uint8_t m_ItemCount_k_u_BackingField[0x8]; // 0x20 (opaque: System.Nullable<System.Int32>)
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::ItemDisplayData*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF580C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::ItemDisplayData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHCEFHABPDI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ItemDisplayData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHCEFHABPDI_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JJKIIDALBBJ = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_JJKIIDALBBJ { static constexpr ::std::uintptr_t rva = 0xF580B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJKIIDALBBJ"; using Fn = Fn_JJKIIDALBBJ; };
    ::System::UInt32 JJKIIDALBBJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHCEFHABPDI_JJKIIDALBBJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHCEFHABPDI_JJKIIDALBBJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ItemCount = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemCount { static constexpr ::std::uintptr_t rva = 0xF580B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemCount"; using Fn = Fn_get_ItemCount; };
    ::Il2CppObject* get_ItemCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHCEFHABPDI_GET_ITEMCOUNT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHCEFHABPDI_GET_ITEMCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ItemCount = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_ItemCount { static constexpr ::std::uintptr_t rva = 0xF580B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ItemCount"; using Fn = Fn_set_ItemCount; };
    ::System::Void set_ItemCount(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHCEFHABPDI_SET_ITEMCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHCEFHABPDI_SET_ITEMCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ALKAFBCALDK = ::RPG::Client::ItemData* (*)(void*, const ::MethodInfo*);
    struct Hook_ALKAFBCALDK { static constexpr ::std::uintptr_t rva = 0xF580B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALKAFBCALDK"; using Fn = Fn_ALKAFBCALDK; };
    ::RPG::Client::ItemData* ALKAFBCALDK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHCEFHABPDI_ALKAFBCALDK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ItemData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHCEFHABPDI_ALKAFBCALDK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FINDGDBGJEL = ::Il2CppArray<::Il2CppObject*>* (*)(void*, const ::MethodInfo*);
    struct Hook_FINDGDBGJEL { static constexpr ::std::uintptr_t rva = 0xF580CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FINDGDBGJEL"; using Fn = Fn_FINDGDBGJEL; };
    ::Il2CppArray<::Il2CppObject*>* FINDGDBGJEL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHCEFHABPDI_FINDGDBGJEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::Il2CppObject*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHCEFHABPDI_FINDGDBGJEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AHCEFHABPDI) == 0x28, "AHCEFHABPDI size mismatch");
static_assert(offsetof(AHCEFHABPDI, CMOLEAFKDGH) == 0x10, "AHCEFHABPDI.CMOLEAFKDGH offset mismatch");
static_assert(offsetof(AHCEFHABPDI, KPFKDKLCFKG) == 0x18, "AHCEFHABPDI.KPFKDKLCFKG offset mismatch");
static_assert(offsetof(AHCEFHABPDI, m_ItemCount_k_u_BackingField) == 0x20, "AHCEFHABPDI.m_ItemCount_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
