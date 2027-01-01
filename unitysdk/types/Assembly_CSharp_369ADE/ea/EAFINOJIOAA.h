#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hg/HGMMFJHJECA.h"

#define EAFINOJIOAA_CTOR_OFFSET UNITYSDK_OFFSET(0x14B03030)
#define EAFINOJIOAA_KFGJEKJHIMB_OFFSET UNITYSDK_OFFSET(0x14B03040)
#define EAFINOJIOAA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x14B03090)

namespace offsets {
struct EAFINOJIOAA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88374u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GOLBIHGHCDK = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x14B03030u;
    static constexpr ::std::uintptr_t kRva_KFGJEKJHIMB = 0x14B03040u;
    static constexpr int kSlot_KFGJEKJHIMB = 6;
    static constexpr ::std::uintptr_t kRva_ToString = 0x14B03090u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EAFINOJIOAA_TypeDefinitionIndex = 88374u;
#pragma pack(push, 1)
class EAFINOJIOAA : public ::HGMMFJHJECA {
public:
    ::System::Double GOLBIHGHCDK; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Double, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x14B03030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAFINOJIOAA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAFINOJIOAA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KFGJEKJHIMB = ::System::Double (*)(void*, const ::MethodInfo*);
    struct Hook_KFGJEKJHIMB { static constexpr ::std::uintptr_t rva = 0x14B03040u; static constexpr int slot = 6; static constexpr ::std::string_view name = "KFGJEKJHIMB"; using Fn = Fn_KFGJEKJHIMB; };
    ::System::Double KFGJEKJHIMB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAFINOJIOAA_KFGJEKJHIMB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAFINOJIOAA_KFGJEKJHIMB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Double CallVirtual_KFGJEKJHIMB() {
        return ::unitysdk::invoke_virtual<::System::Double>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x14B03090u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAFINOJIOAA_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAFINOJIOAA_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EAFINOJIOAA) == 0x18, "EAFINOJIOAA size mismatch");
static_assert(offsetof(EAFINOJIOAA, GOLBIHGHCDK) == 0x10, "EAFINOJIOAA.GOLBIHGHCDK offset mismatch");
UNITYSDK_DIAG_POP
