#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EAIGLLEMOII_CTOR_OFFSET UNITYSDK_OFFSET(0x14B08720)
#define EAIGLLEMOII_JKEONEEPIHH_OFFSET UNITYSDK_OFFSET(0x14B08770)
#define EAIGLLEMOII_GMFAAFNPEIE_OFFSET UNITYSDK_OFFSET(0x14B08780)
#define EAIGLLEMOII_IGFLOJBBCNP_OFFSET UNITYSDK_OFFSET(0x14B087F0)
#define EAIGLLEMOII_NCPHFLBFDBD_OFFSET UNITYSDK_OFFSET(0x14B08860)
#define EAIGLLEMOII_CKEGLGBBPJO_OFFSET UNITYSDK_OFFSET(0x14B088E0)
#define EAIGLLEMOII_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14B08960)
#define EAIGLLEMOII_APKPCOKFMKH_OFFSET UNITYSDK_OFFSET(0x14B089F0)

namespace offsets {
struct EAIGLLEMOII_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63108u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GPLLONMEDAC = 0x10u;
    static constexpr ::std::size_t kField_JPNMOJGMOMF = 0x18u;
    static constexpr ::std::size_t kField_GFAMGLFOMGI = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x14B08720u;
    static constexpr ::std::uintptr_t kRva_JKEONEEPIHH = 0x14B08770u;
    static constexpr ::std::uintptr_t kRva_GMFAAFNPEIE = 0x14B08780u;
    static constexpr ::std::uintptr_t kRva_IGFLOJBBCNP = 0x14B087F0u;
    static constexpr ::std::uintptr_t kRva_NCPHFLBFDBD = 0x14B08860u;
    static constexpr ::std::uintptr_t kRva_CKEGLGBBPJO = 0x14B088E0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x14B08960u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_APKPCOKFMKH = 0x14B089F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EAIGLLEMOII_TypeDefinitionIndex = 63108u;
#pragma pack(push, 1)
class EAIGLLEMOII : public ::Il2CppObject {
public:
    ::System::Action* GPLLONMEDAC; // 0x10
    ::KEOMPOEIELK* JPNMOJGMOMF; // 0x18
    ::System::Boolean GFAMGLFOMGI; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Action*, ::KEOMPOEIELK*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x14B08720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Action* a1, ::KEOMPOEIELK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAIGLLEMOII_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, ::KEOMPOEIELK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAIGLLEMOII_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JKEONEEPIHH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JKEONEEPIHH { static constexpr ::std::uintptr_t rva = 0x14B08770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKEONEEPIHH"; using Fn = Fn_JKEONEEPIHH; };
    ::System::Boolean JKEONEEPIHH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAIGLLEMOII_JKEONEEPIHH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAIGLLEMOII_JKEONEEPIHH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GMFAAFNPEIE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GMFAAFNPEIE { static constexpr ::std::uintptr_t rva = 0x14B08780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMFAAFNPEIE"; using Fn = Fn_GMFAAFNPEIE; };
    ::System::Boolean GMFAAFNPEIE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAIGLLEMOII_GMFAAFNPEIE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAIGLLEMOII_GMFAAFNPEIE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IGFLOJBBCNP = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IGFLOJBBCNP { static constexpr ::std::uintptr_t rva = 0x14B087F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IGFLOJBBCNP"; using Fn = Fn_IGFLOJBBCNP; };
    ::System::Boolean IGFLOJBBCNP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAIGLLEMOII_IGFLOJBBCNP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAIGLLEMOII_IGFLOJBBCNP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NCPHFLBFDBD = ::System::IDisposable* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NCPHFLBFDBD { static constexpr ::std::uintptr_t rva = 0x14B08860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NCPHFLBFDBD"; using Fn = Fn_NCPHFLBFDBD; };
    ::System::IDisposable* NCPHFLBFDBD(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAIGLLEMOII_NCPHFLBFDBD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IDisposable* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAIGLLEMOII_NCPHFLBFDBD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CKEGLGBBPJO = ::System::IDisposable* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CKEGLGBBPJO { static constexpr ::std::uintptr_t rva = 0x14B088E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKEGLGBBPJO"; using Fn = Fn_CKEGLGBBPJO; };
    ::System::IDisposable* CKEGLGBBPJO(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAIGLLEMOII_CKEGLGBBPJO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IDisposable* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAIGLLEMOII_CKEGLGBBPJO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x14B08960u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAIGLLEMOII_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAIGLLEMOII_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_APKPCOKFMKH = ::EAIGLLEMOII* (*)(const ::MethodInfo*);
    struct Hook_APKPCOKFMKH { static constexpr ::std::uintptr_t rva = 0x14B089F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "APKPCOKFMKH"; using Fn = Fn_APKPCOKFMKH; };
    static ::EAIGLLEMOII* APKPCOKFMKH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAIGLLEMOII_APKPCOKFMKH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EAIGLLEMOII* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAIGLLEMOII_APKPCOKFMKH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EAIGLLEMOII) == 0x28, "EAIGLLEMOII size mismatch");
static_assert(offsetof(EAIGLLEMOII, GPLLONMEDAC) == 0x10, "EAIGLLEMOII.GPLLONMEDAC offset mismatch");
static_assert(offsetof(EAIGLLEMOII, JPNMOJGMOMF) == 0x18, "EAIGLLEMOII.JPNMOJGMOMF offset mismatch");
static_assert(offsetof(EAIGLLEMOII, GFAMGLFOMGI) == 0x20, "EAIGLLEMOII.GFAMGLFOMGI offset mismatch");
UNITYSDK_DIAG_POP
