#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GHHJNCOAIJF_BKLINCGDLKP_CTOR_OFFSET UNITYSDK_OFFSET(0x174AFAA0)
#define GHHJNCOAIJF_BKLINCGDLKP_GGBLHEHJBDO_OFFSET UNITYSDK_OFFSET(0x174AFA30)
#define GHHJNCOAIJF_BKLINCGDLKP_IDOCGNIBDFE_OFFSET UNITYSDK_OFFSET(0x174AEB60)
#define GHHJNCOAIJF_BKLINCGDLKP_EGBKBGPCAOH_OFFSET UNITYSDK_OFFSET(0x174AFAC0)
#define GHHJNCOAIJF_BKLINCGDLKP_BACGLGPIIIH_OFFSET UNITYSDK_OFFSET(0x174AFE60)

namespace offsets {
struct GHHJNCOAIJF__BKLINCGDLKP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72512u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_FLMODBLFAGD = 0x61540u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x174AFAA0u;
    static constexpr ::std::uintptr_t kRva_GGBLHEHJBDO = 0x174AFA30u;
    static constexpr ::std::uintptr_t kRva_IDOCGNIBDFE = 0x174AEB60u;
    static constexpr int kSlot_IDOCGNIBDFE = 4;
    static constexpr ::std::uintptr_t kRva_EGBKBGPCAOH = 0x174AFAC0u;
    static constexpr ::std::uintptr_t kRva_BACGLGPIIIH = 0x174AFE60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GHHJNCOAIJF__BKLINCGDLKP_TypeDefinitionIndex = 72512u;
#pragma pack(push, 1)
class GHHJNCOAIJF__BKLINCGDLKP : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass4_0 = ::GHHJNCOAIJF__BKLINCGDLKP__u_u_c_u_DisplayClass4_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::GHHJNCOAIJF__BKLINCGDLKP** StaticGet_FLMODBLFAGD() noexcept {
        return reinterpret_cast<::GHHJNCOAIJF__BKLINCGDLKP**>(::Il2CppClass::GetStaticFieldFromIndex(GHHJNCOAIJF__BKLINCGDLKP_TypeDefinitionIndex, 0x61540u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x174AFAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHHJNCOAIJF_BKLINCGDLKP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHHJNCOAIJF_BKLINCGDLKP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GGBLHEHJBDO = ::GHHJNCOAIJF__BKLINCGDLKP* (*)(const ::MethodInfo*);
    struct Hook_GGBLHEHJBDO { static constexpr ::std::uintptr_t rva = 0x174AFA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGBLHEHJBDO"; using Fn = Fn_GGBLHEHJBDO; };
    static ::GHHJNCOAIJF__BKLINCGDLKP* GGBLHEHJBDO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHHJNCOAIJF_BKLINCGDLKP_GGBLHEHJBDO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GHHJNCOAIJF__BKLINCGDLKP* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHHJNCOAIJF_BKLINCGDLKP_GGBLHEHJBDO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IDOCGNIBDFE = ::Il2CppObject* (*)(void*, ::GHHJNCOAIJF*, const ::MethodInfo*);
    struct Hook_IDOCGNIBDFE { static constexpr ::std::uintptr_t rva = 0x174AEB60u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IDOCGNIBDFE"; using Fn = Fn_IDOCGNIBDFE; };
    ::Il2CppObject* IDOCGNIBDFE(::GHHJNCOAIJF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHHJNCOAIJF_BKLINCGDLKP_IDOCGNIBDFE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::GHHJNCOAIJF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHHJNCOAIJF_BKLINCGDLKP_IDOCGNIBDFE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_IDOCGNIBDFE(::GHHJNCOAIJF* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_EGBKBGPCAOH = ::UnityEngine::Networking::UnityWebRequest* (*)(::GHHJNCOAIJF*, const ::MethodInfo*);
    struct Hook_EGBKBGPCAOH { static constexpr ::std::uintptr_t rva = 0x174AFAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGBKBGPCAOH"; using Fn = Fn_EGBKBGPCAOH; };
    static ::UnityEngine::Networking::UnityWebRequest* EGBKBGPCAOH(::GHHJNCOAIJF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHHJNCOAIJF_BKLINCGDLKP_EGBKBGPCAOH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Networking::UnityWebRequest* (*)(::GHHJNCOAIJF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHHJNCOAIJF_BKLINCGDLKP_EGBKBGPCAOH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BACGLGPIIIH = ::System::Void (*)(::UnityEngine::Networking::UnityWebRequest*, ::IHGIENOHBMJ*, const ::MethodInfo*);
    struct Hook_BACGLGPIIIH { static constexpr ::std::uintptr_t rva = 0x174AFE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BACGLGPIIIH"; using Fn = Fn_BACGLGPIIIH; };
    static ::System::Void BACGLGPIIIH(::UnityEngine::Networking::UnityWebRequest* a1, ::IHGIENOHBMJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHHJNCOAIJF_BKLINCGDLKP_BACGLGPIIIH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Networking::UnityWebRequest*, ::IHGIENOHBMJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHHJNCOAIJF_BKLINCGDLKP_BACGLGPIIIH_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GHHJNCOAIJF__BKLINCGDLKP) == 0x10, "GHHJNCOAIJF__BKLINCGDLKP size mismatch");
UNITYSDK_DIAG_POP
