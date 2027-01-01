#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CDNAABEAPDI_CTOR_OFFSET UNITYSDK_OFFSET(0xDAF5160)
#define CDNAABEAPDI_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xDAF51B0)
#define CDNAABEAPDI_MMMBLEDBODN_OFFSET UNITYSDK_OFFSET(0xDAF5380)
#define CDNAABEAPDI_DGGIFMPBHJA_OFFSET UNITYSDK_OFFSET(0xDAF54A0)
#define CDNAABEAPDI_TOSTRING_OFFSET UNITYSDK_OFFSET(0xDAF5630)
#define CDNAABEAPDI_GJDBGCDLNFD_OFFSET UNITYSDK_OFFSET(0xDAF5810)

namespace offsets {
struct CDNAABEAPDI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54229u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NLFLAKBENAB = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDAF5160u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xDAF51B0u;
    static constexpr ::std::uintptr_t kRva_MMMBLEDBODN = 0xDAF5380u;
    static constexpr ::std::uintptr_t kRva_DGGIFMPBHJA = 0xDAF54A0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0xDAF5630u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_GJDBGCDLNFD = 0xDAF5810u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CDNAABEAPDI_TypeDefinitionIndex = 54229u;
#pragma pack(push, 1)
class CDNAABEAPDI : public ::Il2CppObject {
public:
    ::Il2CppList<::PLLADJPGMCG*>* NLFLAKBENAB; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDAF5160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDNAABEAPDI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDNAABEAPDI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::CDNAABEAPDI*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xDAF51B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::CDNAABEAPDI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDNAABEAPDI_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CDNAABEAPDI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDNAABEAPDI_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MMMBLEDBODN = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_MMMBLEDBODN { static constexpr ::std::uintptr_t rva = 0xDAF5380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMMBLEDBODN"; using Fn = Fn_MMMBLEDBODN; };
    ::System::Boolean MMMBLEDBODN(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDNAABEAPDI_MMMBLEDBODN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDNAABEAPDI_MMMBLEDBODN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DGGIFMPBHJA = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_DGGIFMPBHJA { static constexpr ::std::uintptr_t rva = 0xDAF54A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGGIFMPBHJA"; using Fn = Fn_DGGIFMPBHJA; };
    ::System::UInt32 DGGIFMPBHJA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDNAABEAPDI_DGGIFMPBHJA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDNAABEAPDI_DGGIFMPBHJA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xDAF5630u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDNAABEAPDI_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDNAABEAPDI_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_GJDBGCDLNFD = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GJDBGCDLNFD { static constexpr ::std::uintptr_t rva = 0xDAF5810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GJDBGCDLNFD"; using Fn = Fn_GJDBGCDLNFD; };
    ::System::String* GJDBGCDLNFD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDNAABEAPDI_GJDBGCDLNFD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDNAABEAPDI_GJDBGCDLNFD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CDNAABEAPDI) == 0x18, "CDNAABEAPDI size mismatch");
static_assert(offsetof(CDNAABEAPDI, NLFLAKBENAB) == 0x10, "CDNAABEAPDI.NLFLAKBENAB offset mismatch");
UNITYSDK_DIAG_POP
