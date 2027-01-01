#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DHNEJFBIIDB_CTOR_OFFSET UNITYSDK_OFFSET(0x109D1ED0)
#define DHNEJFBIIDB_JGBANMLEDNB_OFFSET UNITYSDK_OFFSET(0x109D1F80)
#define DHNEJFBIIDB_DDLPCGCGEGF_OFFSET UNITYSDK_OFFSET(0x109D2010)
#define DHNEJFBIIDB_KDDKHCFAMPB_OFFSET UNITYSDK_OFFSET(0x109D2080)
#define DHNEJFBIIDB_KFGJEKJHIMB_OFFSET UNITYSDK_OFFSET(0x109D2110)
#define DHNEJFBIIDB_FNACALDOOIF_OFFSET UNITYSDK_OFFSET(0x109D2620)
#define DHNEJFBIIDB_TOSTRING_OFFSET UNITYSDK_OFFSET(0x109D26B0)
#define DHNEJFBIIDB_LEPPAIMAIEI_OFFSET UNITYSDK_OFFSET(0x109D2750)

namespace offsets {
struct DHNEJFBIIDB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50424u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KHBABCGIIIE = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x109D1ED0u;
    static constexpr ::std::uintptr_t kRva_JGBANMLEDNB = 0x109D1F80u;
    static constexpr ::std::uintptr_t kRva_DDLPCGCGEGF = 0x109D2010u;
    static constexpr ::std::uintptr_t kRva_KDDKHCFAMPB = 0x109D2080u;
    static constexpr ::std::uintptr_t kRva_KFGJEKJHIMB = 0x109D2110u;
    static constexpr ::std::uintptr_t kRva_FNACALDOOIF = 0x109D2620u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x109D26B0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_LEPPAIMAIEI = 0x109D2750u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DHNEJFBIIDB_TypeDefinitionIndex = 50424u;
#pragma pack(push, 1)
class DHNEJFBIIDB : public ::Il2CppObject {
public:
    ::Il2CppObject* KHBABCGIIIE; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x109D1ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHNEJFBIIDB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHNEJFBIIDB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JGBANMLEDNB = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_JGBANMLEDNB { static constexpr ::std::uintptr_t rva = 0x109D1F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JGBANMLEDNB"; using Fn = Fn_JGBANMLEDNB; };
    ::System::Boolean JGBANMLEDNB(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHNEJFBIIDB_JGBANMLEDNB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHNEJFBIIDB_JGBANMLEDNB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DDLPCGCGEGF = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_DDLPCGCGEGF { static constexpr ::std::uintptr_t rva = 0x109D2010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDLPCGCGEGF"; using Fn = Fn_DDLPCGCGEGF; };
    ::System::Boolean DDLPCGCGEGF(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHNEJFBIIDB_DDLPCGCGEGF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHNEJFBIIDB_DDLPCGCGEGF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KDDKHCFAMPB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KDDKHCFAMPB { static constexpr ::std::uintptr_t rva = 0x109D2080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KDDKHCFAMPB"; using Fn = Fn_KDDKHCFAMPB; };
    ::System::Void KDDKHCFAMPB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHNEJFBIIDB_KDDKHCFAMPB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHNEJFBIIDB_KDDKHCFAMPB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KFGJEKJHIMB = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KFGJEKJHIMB { static constexpr ::std::uintptr_t rva = 0x109D2110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFGJEKJHIMB"; using Fn = Fn_KFGJEKJHIMB; };
    ::System::Boolean KFGJEKJHIMB(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHNEJFBIIDB_KFGJEKJHIMB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHNEJFBIIDB_KFGJEKJHIMB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FNACALDOOIF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FNACALDOOIF { static constexpr ::std::uintptr_t rva = 0x109D2620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNACALDOOIF"; using Fn = Fn_FNACALDOOIF; };
    ::System::Void FNACALDOOIF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHNEJFBIIDB_FNACALDOOIF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHNEJFBIIDB_FNACALDOOIF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x109D26B0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHNEJFBIIDB_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHNEJFBIIDB_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_LEPPAIMAIEI = ::Il2CppList<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_LEPPAIMAIEI { static constexpr ::std::uintptr_t rva = 0x109D2750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LEPPAIMAIEI"; using Fn = Fn_LEPPAIMAIEI; };
    ::Il2CppList<::System::String*>* LEPPAIMAIEI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHNEJFBIIDB_LEPPAIMAIEI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHNEJFBIIDB_LEPPAIMAIEI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DHNEJFBIIDB) == 0x18, "DHNEJFBIIDB size mismatch");
static_assert(offsetof(DHNEJFBIIDB, KHBABCGIIIE) == 0x10, "DHNEJFBIIDB.KHBABCGIIIE offset mismatch");
UNITYSDK_DIAG_POP
