#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_AssetSystem_7E2D29/DFBAHCICJNE.h"

#define MMKNKAOADLH_CTOR_OFFSET UNITYSDK_OFFSET(0x1E482F70)
#define MMKNKAOADLH_FIOHPNNGKAM_OFFSET UNITYSDK_OFFSET(0x1E482FD0)
#define MMKNKAOADLH_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1E483020)

namespace offsets {
struct MMKNKAOADLH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43054u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E482F70u;
    static constexpr ::std::uintptr_t kRva_FIOHPNNGKAM = 0x1E482FD0u;
    static constexpr int kSlot_FIOHPNNGKAM = 12;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1E483020u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MMKNKAOADLH_TypeDefinitionIndex = 43054u;
#pragma pack(push, 1)
class MMKNKAOADLH : public ::DFBAHCICJNE {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E482F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMKNKAOADLH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMKNKAOADLH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FIOHPNNGKAM = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_FIOHPNNGKAM { static constexpr ::std::uintptr_t rva = 0x1E482FD0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "FIOHPNNGKAM"; using Fn = Fn_FIOHPNNGKAM; };
    ::System::String* FIOHPNNGKAM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMKNKAOADLH_FIOHPNNGKAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMKNKAOADLH_FIOHPNNGKAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_FIOHPNNGKAM() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1E483020u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMKNKAOADLH_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMKNKAOADLH_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MMKNKAOADLH) == 0x48, "MMKNKAOADLH size mismatch");
UNITYSDK_DIAG_POP
