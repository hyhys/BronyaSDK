#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DLEELFNHHCD_CTOR_OFFSET UNITYSDK_OFFSET(0x11670E90)
#define DLEELFNHHCD_NOOEDJNPFPC_OFFSET UNITYSDK_OFFSET(0x11670CF0)
#define DLEELFNHHCD_NOOEDJNPFPC_OFFSET_2 UNITYSDK_OFFSET(0x11670DD0)

namespace offsets {
struct DLEELFNHHCD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88489u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x11670E90u;
    static constexpr ::std::uintptr_t kRva_NOOEDJNPFPC = 0x11670CF0u;
    static constexpr ::std::uintptr_t kRva_NOOEDJNPFPC_2 = 0x11670DD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DLEELFNHHCD_TypeDefinitionIndex = 88489u;
#pragma pack(push, 1)
class DLEELFNHHCD : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x11670E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLEELFNHHCD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLEELFNHHCD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NOOEDJNPFPC = ::System::String* (*)(::System::Version*, ::System::Version*, const ::MethodInfo*);
    struct Hook_NOOEDJNPFPC { static constexpr ::std::uintptr_t rva = 0x11670CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NOOEDJNPFPC"; using Fn = Fn_NOOEDJNPFPC; };
    static ::System::String* NOOEDJNPFPC(::System::Version* a1, ::System::Version* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLEELFNHHCD_NOOEDJNPFPC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Version*, ::System::Version*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLEELFNHHCD_NOOEDJNPFPC_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NOOEDJNPFPC_2 = ::System::String* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_NOOEDJNPFPC_2 { static constexpr ::std::uintptr_t rva = 0x11670DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NOOEDJNPFPC"; using Fn = Fn_NOOEDJNPFPC_2; };
    static ::System::String* NOOEDJNPFPC_2(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLEELFNHHCD_NOOEDJNPFPC_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLEELFNHHCD_NOOEDJNPFPC_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DLEELFNHHCD) == 0x10, "DLEELFNHHCD size mismatch");
UNITYSDK_DIAG_POP
