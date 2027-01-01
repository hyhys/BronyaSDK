#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CFLGCLGPKIO_CTOR_OFFSET UNITYSDK_OFFSET(0xDFF00D0)
#define CFLGCLGPKIO_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xDFEFFC0)
#define CFLGCLGPKIO_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xDFF0010)
#define CFLGCLGPKIO_GET_ICONTYPE_OFFSET UNITYSDK_OFFSET(0xDFF00E0)

namespace offsets {
struct CFLGCLGPKIO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65544u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KHDMDJELPPL = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDFF00D0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xDFEFFC0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xDFF0010u;
    static constexpr ::std::uintptr_t kRva_get_IconType = 0xDFF00E0u;
    static constexpr int kSlot_get_IconType = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CFLGCLGPKIO_TypeDefinitionIndex = 65544u;
#pragma pack(push, 1)
class CFLGCLGPKIO : public ::Il2CppObject {
public:
    ::RPG::Client::MapMappingInfoData* KHDMDJELPPL; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDFF00D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFLGCLGPKIO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFLGCLGPKIO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::RPG::Client::MapMappingInfoData*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xDFEFFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::RPG::Client::MapMappingInfoData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFLGCLGPKIO_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MapMappingInfoData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFLGCLGPKIO_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::CFLGCLGPKIO* (*)(::RPG::Client::MapMappingInfoData*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xDFF0010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::CFLGCLGPKIO* BPLPBPMEODA(::RPG::Client::MapMappingInfoData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFLGCLGPKIO_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CFLGCLGPKIO* (*)(::RPG::Client::MapMappingInfoData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFLGCLGPKIO_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_IconType = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconType { static constexpr ::std::uintptr_t rva = 0xDFF00E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_IconType"; using Fn = Fn_get_IconType; };
    ::System::UInt32 get_IconType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFLGCLGPKIO_GET_ICONTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFLGCLGPKIO_GET_ICONTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_IconType() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CFLGCLGPKIO) == 0x18, "CFLGCLGPKIO size mismatch");
static_assert(offsetof(CFLGCLGPKIO, KHDMDJELPPL) == 0x10, "CFLGCLGPKIO.KHDMDJELPPL offset mismatch");
UNITYSDK_DIAG_POP
