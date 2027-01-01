#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/ca/CameraStateMgr.h"

#define PEINNEOBJDA_CTOR_OFFSET UNITYSDK_OFFSET(0xD197860)
#define PEINNEOBJDA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD197600)
#define PEINNEOBJDA_EOHNMAENKNG_OFFSET UNITYSDK_OFFSET(0xD197650)
#define PEINNEOBJDA_NJDMJODMLFF_OFFSET UNITYSDK_OFFSET(0xD197760)
#define PEINNEOBJDA_OGLOMDGPBPA_OFFSET UNITYSDK_OFFSET(0xD1977E0)
#define PEINNEOBJDA_GGBLHEHJBDO_OFFSET UNITYSDK_OFFSET(0xD197830)

namespace offsets {
struct PEINNEOBJDA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72902u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD197860u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD197600u;
    static constexpr int kSlot_Dispose = 14;
    static constexpr ::std::uintptr_t kRva_EOHNMAENKNG = 0xD197650u;
    static constexpr ::std::uintptr_t kRva_NJDMJODMLFF = 0xD197760u;
    static constexpr ::std::uintptr_t kRva_OGLOMDGPBPA = 0xD1977E0u;
    static constexpr ::std::uintptr_t kRva_GGBLHEHJBDO = 0xD197830u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PEINNEOBJDA_TypeDefinitionIndex = 72902u;
#pragma pack(push, 1)
class PEINNEOBJDA : public ::RPGCamera::CameraStateMgr {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD197860u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEINNEOBJDA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEINNEOBJDA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD197600u; static constexpr int slot = 14; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEINNEOBJDA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEINNEOBJDA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_EOHNMAENKNG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EOHNMAENKNG { static constexpr ::std::uintptr_t rva = 0xD197650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOHNMAENKNG"; using Fn = Fn_EOHNMAENKNG; };
    ::System::Void EOHNMAENKNG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEINNEOBJDA_EOHNMAENKNG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEINNEOBJDA_EOHNMAENKNG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NJDMJODMLFF = ::ELALAHMNKGK* (*)(void*, const ::MethodInfo*);
    struct Hook_NJDMJODMLFF { static constexpr ::std::uintptr_t rva = 0xD197760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJDMJODMLFF"; using Fn = Fn_NJDMJODMLFF; };
    ::ELALAHMNKGK* NJDMJODMLFF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEINNEOBJDA_NJDMJODMLFF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ELALAHMNKGK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEINNEOBJDA_NJDMJODMLFF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OGLOMDGPBPA = ::RPGCamera::ICameraStateRunner* (*)(void*, const ::MethodInfo*);
    struct Hook_OGLOMDGPBPA { static constexpr ::std::uintptr_t rva = 0xD1977E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OGLOMDGPBPA"; using Fn = Fn_OGLOMDGPBPA; };
    ::RPGCamera::ICameraStateRunner* OGLOMDGPBPA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEINNEOBJDA_OGLOMDGPBPA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPGCamera::ICameraStateRunner* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEINNEOBJDA_OGLOMDGPBPA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GGBLHEHJBDO = ::PEINNEOBJDA* (*)(const ::MethodInfo*);
    struct Hook_GGBLHEHJBDO { static constexpr ::std::uintptr_t rva = 0xD197830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGBLHEHJBDO"; using Fn = Fn_GGBLHEHJBDO; };
    static ::PEINNEOBJDA* GGBLHEHJBDO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEINNEOBJDA_GGBLHEHJBDO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PEINNEOBJDA* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEINNEOBJDA_GGBLHEHJBDO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PEINNEOBJDA) == 0x58, "PEINNEOBJDA size mismatch");
UNITYSDK_DIAG_POP
