#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OFMELBNNBIB_CTOR_OFFSET UNITYSDK_OFFSET(0xCF25DA0)
#define OFMELBNNBIB_GET_ID_OFFSET UNITYSDK_OFFSET(0xCF25D70)
#define OFMELBNNBIB_GET_IMAGEPATH_OFFSET UNITYSDK_OFFSET(0xCF25D80)
#define OFMELBNNBIB_GET_MATERIALPATH_OFFSET UNITYSDK_OFFSET(0xCF25D90)

namespace offsets {
struct OFMELBNNBIB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84811u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MaterialPath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ImagePath_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF25DA0u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xCF25D70u;
    static constexpr int kSlot_get_ID = 5;
    static constexpr ::std::uintptr_t kRva_get_ImagePath = 0xCF25D80u;
    static constexpr int kSlot_get_ImagePath = 6;
    static constexpr ::std::uintptr_t kRva_get_MaterialPath = 0xCF25D90u;
    static constexpr int kSlot_get_MaterialPath = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OFMELBNNBIB_TypeDefinitionIndex = 84811u;
#pragma pack(push, 1)
class OFMELBNNBIB : public ::Il2CppObject {
public:
    ::System::String* m_MaterialPath_k_u_BackingField; // 0x10
    ::System::String* m_ImagePath_k_u_BackingField; // 0x18
    ::System::UInt32 m_ID_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::PAGOFONBHON*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF25DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::PAGOFONBHON* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFMELBNNBIB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PAGOFONBHON*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFMELBNNBIB_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xCF25D70u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFMELBNNBIB_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFMELBNNBIB_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_ID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_ImagePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ImagePath { static constexpr ::std::uintptr_t rva = 0xCF25D80u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_ImagePath"; using Fn = Fn_get_ImagePath; };
    ::System::String* get_ImagePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFMELBNNBIB_GET_IMAGEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFMELBNNBIB_GET_IMAGEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_ImagePath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_MaterialPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaterialPath { static constexpr ::std::uintptr_t rva = 0xCF25D90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_MaterialPath"; using Fn = Fn_get_MaterialPath; };
    ::System::String* get_MaterialPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFMELBNNBIB_GET_MATERIALPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFMELBNNBIB_GET_MATERIALPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_MaterialPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OFMELBNNBIB) == 0x28, "OFMELBNNBIB size mismatch");
static_assert(offsetof(OFMELBNNBIB, m_MaterialPath_k_u_BackingField) == 0x10, "OFMELBNNBIB.m_MaterialPath_k_u_BackingField offset mismatch");
static_assert(offsetof(OFMELBNNBIB, m_ImagePath_k_u_BackingField) == 0x18, "OFMELBNNBIB.m_ImagePath_k_u_BackingField offset mismatch");
static_assert(offsetof(OFMELBNNBIB, m_ID_k_u_BackingField) == 0x20, "OFMELBNNBIB.m_ID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
