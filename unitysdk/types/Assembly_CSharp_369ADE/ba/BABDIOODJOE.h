#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BABDIOODJOE_CTOR_OFFSET UNITYSDK_OFFSET(0x176B4070)
#define BABDIOODJOE_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x176B3FE0)
#define BABDIOODJOE_UPDATE_OFFSET UNITYSDK_OFFSET(0x176B4080)
#define BABDIOODJOE_GET_FREEGOODSNUM_OFFSET UNITYSDK_OFFSET(0x176B40E0)
#define BABDIOODJOE_SET_FREEGOODSNUM_OFFSET UNITYSDK_OFFSET(0x176B40F0)
#define BABDIOODJOE_GET_MAXFREEGOODSNUM_OFFSET UNITYSDK_OFFSET(0x176B4100)
#define BABDIOODJOE_SET_MAXFREEGOODSNUM_OFFSET UNITYSDK_OFFSET(0x176B4110)

namespace offsets {
struct BABDIOODJOE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70850u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MaxFreeGoodsNum_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_FreeGoodsNum_k_u_BackingField = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x176B4070u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x176B3FE0u;
    static constexpr ::std::uintptr_t kRva_Update = 0x176B4080u;
    static constexpr int kSlot_Update = 4;
    static constexpr ::std::uintptr_t kRva_get_FreeGoodsNum = 0x176B40E0u;
    static constexpr int kSlot_get_FreeGoodsNum = 5;
    static constexpr ::std::uintptr_t kRva_set_FreeGoodsNum = 0x176B40F0u;
    static constexpr ::std::uintptr_t kRva_get_MaxFreeGoodsNum = 0x176B4100u;
    static constexpr int kSlot_get_MaxFreeGoodsNum = 6;
    static constexpr ::std::uintptr_t kRva_set_MaxFreeGoodsNum = 0x176B4110u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BABDIOODJOE_TypeDefinitionIndex = 70850u;
#pragma pack(push, 1)
class BABDIOODJOE : public ::Il2CppObject {
public:
    ::System::UInt32 m_MaxFreeGoodsNum_k_u_BackingField; // 0x10
    ::System::UInt32 m_FreeGoodsNum_k_u_BackingField; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x176B4070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BABDIOODJOE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BABDIOODJOE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::BABDIOODJOE* (*)(::HFJKOCDOAEH*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x176B3FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::BABDIOODJOE* BPLPBPMEODA(::HFJKOCDOAEH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BABDIOODJOE_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BABDIOODJOE* (*)(::HFJKOCDOAEH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BABDIOODJOE_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, ::HFJKOCDOAEH*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x176B4080u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(::HFJKOCDOAEH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BABDIOODJOE_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HFJKOCDOAEH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BABDIOODJOE_UPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Update(::HFJKOCDOAEH* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_get_FreeGoodsNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FreeGoodsNum { static constexpr ::std::uintptr_t rva = 0x176B40E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_FreeGoodsNum"; using Fn = Fn_get_FreeGoodsNum; };
    ::System::UInt32 get_FreeGoodsNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BABDIOODJOE_GET_FREEGOODSNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BABDIOODJOE_GET_FREEGOODSNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_FreeGoodsNum() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_FreeGoodsNum = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_FreeGoodsNum { static constexpr ::std::uintptr_t rva = 0x176B40F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FreeGoodsNum"; using Fn = Fn_set_FreeGoodsNum; };
    ::System::Void set_FreeGoodsNum(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BABDIOODJOE_SET_FREEGOODSNUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BABDIOODJOE_SET_FREEGOODSNUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxFreeGoodsNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxFreeGoodsNum { static constexpr ::std::uintptr_t rva = 0x176B4100u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_MaxFreeGoodsNum"; using Fn = Fn_get_MaxFreeGoodsNum; };
    ::System::UInt32 get_MaxFreeGoodsNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BABDIOODJOE_GET_MAXFREEGOODSNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BABDIOODJOE_GET_MAXFREEGOODSNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_MaxFreeGoodsNum() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_MaxFreeGoodsNum = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MaxFreeGoodsNum { static constexpr ::std::uintptr_t rva = 0x176B4110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxFreeGoodsNum"; using Fn = Fn_set_MaxFreeGoodsNum; };
    ::System::Void set_MaxFreeGoodsNum(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BABDIOODJOE_SET_MAXFREEGOODSNUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BABDIOODJOE_SET_MAXFREEGOODSNUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BABDIOODJOE) == 0x18, "BABDIOODJOE size mismatch");
static_assert(offsetof(BABDIOODJOE, m_MaxFreeGoodsNum_k_u_BackingField) == 0x10, "BABDIOODJOE.m_MaxFreeGoodsNum_k_u_BackingField offset mismatch");
static_assert(offsetof(BABDIOODJOE, m_FreeGoodsNum_k_u_BackingField) == 0x14, "BABDIOODJOE.m_FreeGoodsNum_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
