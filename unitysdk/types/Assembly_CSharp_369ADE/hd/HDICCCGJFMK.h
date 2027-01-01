#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HDICCCGJFMK_CTOR_OFFSET UNITYSDK_OFFSET(0x176E5190)
#define HDICCCGJFMK_GET_ICONTYPE_OFFSET UNITYSDK_OFFSET(0x176E4FC0)
#define HDICCCGJFMK_SET_ICONTYPE_OFFSET UNITYSDK_OFFSET(0x176E4FD0)
#define HDICCCGJFMK_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x176E4FE0)
#define HDICCCGJFMK_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x176E50F0)
#define HDICCCGJFMK_EGKLFHBCGCB_OFFSET UNITYSDK_OFFSET(0x176E51A0)

namespace offsets {
struct HDICCCGJFMK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65551u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KHDMDJELPPL = 0x10u;
    static constexpr ::std::size_t kField_m_IconType_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x176E5190u;
    static constexpr ::std::uintptr_t kRva_get_IconType = 0x176E4FC0u;
    static constexpr int kSlot_get_IconType = 4;
    static constexpr ::std::uintptr_t kRva_set_IconType = 0x176E4FD0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x176E4FE0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x176E50F0u;
    static constexpr ::std::uintptr_t kRva_EGKLFHBCGCB = 0x176E51A0u;
    static constexpr int kSlot_EGKLFHBCGCB = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HDICCCGJFMK_TypeDefinitionIndex = 65551u;
#pragma pack(push, 1)
class HDICCCGJFMK : public ::Il2CppObject {
public:
    ::RPG::Client::MapMappingInfoData* KHDMDJELPPL; // 0x10
    ::System::UInt32 m_IconType_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x176E5190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDICCCGJFMK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDICCCGJFMK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IconType = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconType { static constexpr ::std::uintptr_t rva = 0x176E4FC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_IconType"; using Fn = Fn_get_IconType; };
    ::System::UInt32 get_IconType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDICCCGJFMK_GET_ICONTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDICCCGJFMK_GET_ICONTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_IconType() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_IconType = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_IconType { static constexpr ::std::uintptr_t rva = 0x176E4FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IconType"; using Fn = Fn_set_IconType; };
    ::System::Void set_IconType(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDICCCGJFMK_SET_ICONTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDICCCGJFMK_SET_ICONTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::RPG::Client::MapMappingInfoData*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x176E4FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::RPG::Client::MapMappingInfoData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDICCCGJFMK_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MapMappingInfoData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDICCCGJFMK_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::HDICCCGJFMK* (*)(::RPG::Client::MapMappingInfoData*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x176E50F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::HDICCCGJFMK* BPLPBPMEODA(::RPG::Client::MapMappingInfoData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDICCCGJFMK_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HDICCCGJFMK* (*)(::RPG::Client::MapMappingInfoData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDICCCGJFMK_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_EGKLFHBCGCB = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_EGKLFHBCGCB { static constexpr ::std::uintptr_t rva = 0x176E51A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "EGKLFHBCGCB"; using Fn = Fn_EGKLFHBCGCB; };
    ::System::Int32 EGKLFHBCGCB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDICCCGJFMK_EGKLFHBCGCB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDICCCGJFMK_EGKLFHBCGCB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_EGKLFHBCGCB() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HDICCCGJFMK) == 0x20, "HDICCCGJFMK size mismatch");
static_assert(offsetof(HDICCCGJFMK, KHDMDJELPPL) == 0x10, "HDICCCGJFMK.KHDMDJELPPL offset mismatch");
static_assert(offsetof(HDICCCGJFMK, m_IconType_k_u_BackingField) == 0x18, "HDICCCGJFMK.m_IconType_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
