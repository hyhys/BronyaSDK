#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define LDJDEBUGDUMP_CTOR_OFFSET UNITYSDK_OFFSET(0xC6067D0)
#define LDJDEBUGDUMP_CNPNNPNKNJD_OFFSET UNITYSDK_OFFSET(0xC605BB0)
#define LDJDEBUGDUMP_KIBEMEIJBLO_OFFSET UNITYSDK_OFFSET(0xC605E20)
#define LDJDEBUGDUMP_IPJNCOGEDKI_OFFSET UNITYSDK_OFFSET(0xC605EE0)
#define LDJDEBUGDUMP_CDAPDFCBGPJ_OFFSET UNITYSDK_OFFSET(0xC6061B0)

namespace offsets {
struct LDJDebugDump_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49465u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC6067D0u;
    static constexpr ::std::uintptr_t kRva_CNPNNPNKNJD = 0xC605BB0u;
    static constexpr ::std::uintptr_t kRva_KIBEMEIJBLO = 0xC605E20u;
    static constexpr ::std::uintptr_t kRva_IPJNCOGEDKI = 0xC605EE0u;
    static constexpr ::std::uintptr_t kRva_CDAPDFCBGPJ = 0xC6061B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LDJDebugDump_TypeDefinitionIndex = 49465u;
#pragma pack(push, 1)
class LDJDebugDump : public ::UnityEngine::MonoBehaviour {
public:
    using InstanceInfo = ::LDJDebugDump__InstanceInfo;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC6067D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDJDEBUGDUMP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDJDEBUGDUMP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CNPNNPNKNJD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CNPNNPNKNJD { static constexpr ::std::uintptr_t rva = 0xC605BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNPNNPNKNJD"; using Fn = Fn_CNPNNPNKNJD; };
    ::System::Void CNPNNPNKNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDJDEBUGDUMP_CNPNNPNKNJD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDJDEBUGDUMP_CNPNNPNKNJD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KIBEMEIJBLO = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_KIBEMEIJBLO { static constexpr ::std::uintptr_t rva = 0xC605E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KIBEMEIJBLO"; using Fn = Fn_KIBEMEIJBLO; };
    ::System::Boolean KIBEMEIJBLO(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDJDEBUGDUMP_KIBEMEIJBLO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDJDEBUGDUMP_KIBEMEIJBLO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IPJNCOGEDKI = ::System::String* (*)(void*, ::UnityEngine::Vector4, const ::MethodInfo*);
    struct Hook_IPJNCOGEDKI { static constexpr ::std::uintptr_t rva = 0xC605EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IPJNCOGEDKI"; using Fn = Fn_IPJNCOGEDKI; };
    ::System::String* IPJNCOGEDKI(::UnityEngine::Vector4 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDJDEBUGDUMP_IPJNCOGEDKI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::UnityEngine::Vector4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDJDEBUGDUMP_IPJNCOGEDKI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CDAPDFCBGPJ = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_CDAPDFCBGPJ { static constexpr ::std::uintptr_t rva = 0xC6061B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CDAPDFCBGPJ"; using Fn = Fn_CDAPDFCBGPJ; };
    ::System::Void CDAPDFCBGPJ(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDJDEBUGDUMP_CDAPDFCBGPJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDJDEBUGDUMP_CDAPDFCBGPJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LDJDebugDump) == 0x18, "LDJDebugDump size mismatch");
UNITYSDK_DIAG_POP
