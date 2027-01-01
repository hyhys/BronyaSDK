#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KKDHAKPAGEG_CTOR_OFFSET UNITYSDK_OFFSET(0xC3FADC0)
#define KKDHAKPAGEG_GET_BASECONFIGURATOR_OFFSET UNITYSDK_OFFSET(0xC3FACD0)
#define KKDHAKPAGEG_SET_BASECONFIGURATOR_OFFSET UNITYSDK_OFFSET(0xC3FACE0)
#define KKDHAKPAGEG_GET_REMOTEPLAYERCOMPONENTSTEP_OFFSET UNITYSDK_OFFSET(0xC3FACF0)
#define KKDHAKPAGEG_SET_REMOTEPLAYERCOMPONENTSTEP_OFFSET UNITYSDK_OFFSET(0xC3FAD00)
#define KKDHAKPAGEG_GET_REMOTEPLAYEROUTFITSTEP_OFFSET UNITYSDK_OFFSET(0xC3FAD10)
#define KKDHAKPAGEG_SET_REMOTEPLAYEROUTFITSTEP_OFFSET UNITYSDK_OFFSET(0xC3FAD20)
#define KKDHAKPAGEG_EPCCCIKOHJI_OFFSET UNITYSDK_OFFSET(0xC3FAD30)

namespace offsets {
struct KKDHAKPAGEG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65345u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RemotePlayerComponentStep_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_BaseConfigurator_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_RemotePlayerOutfitStep_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC3FADC0u;
    static constexpr ::std::uintptr_t kRva_get_BaseConfigurator = 0xC3FACD0u;
    static constexpr ::std::uintptr_t kRva_set_BaseConfigurator = 0xC3FACE0u;
    static constexpr ::std::uintptr_t kRva_get_RemotePlayerComponentStep = 0xC3FACF0u;
    static constexpr ::std::uintptr_t kRva_set_RemotePlayerComponentStep = 0xC3FAD00u;
    static constexpr ::std::uintptr_t kRva_get_RemotePlayerOutfitStep = 0xC3FAD10u;
    static constexpr ::std::uintptr_t kRva_set_RemotePlayerOutfitStep = 0xC3FAD20u;
    static constexpr ::std::uintptr_t kRva_EPCCCIKOHJI = 0xC3FAD30u;
    static constexpr int kSlot_EPCCCIKOHJI = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KKDHAKPAGEG_TypeDefinitionIndex = 65345u;
#pragma pack(push, 1)
class KKDHAKPAGEG : public ::Il2CppObject {
public:
    ::BHBGCPNJAMK* m_RemotePlayerComponentStep_k_u_BackingField; // 0x10
    ::KFDKOGMNCEL* m_BaseConfigurator_k_u_BackingField; // 0x18
    ::HGLIEOIBAFD* m_RemotePlayerOutfitStep_k_u_BackingField; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC3FADC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKDHAKPAGEG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKDHAKPAGEG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BaseConfigurator = ::KFDKOGMNCEL* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BaseConfigurator { static constexpr ::std::uintptr_t rva = 0xC3FACD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BaseConfigurator"; using Fn = Fn_get_BaseConfigurator; };
    ::KFDKOGMNCEL* get_BaseConfigurator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKDHAKPAGEG_GET_BASECONFIGURATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KFDKOGMNCEL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKDHAKPAGEG_GET_BASECONFIGURATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BaseConfigurator = ::System::Void (*)(void*, ::KFDKOGMNCEL*, const ::MethodInfo*);
    struct Hook_set_BaseConfigurator { static constexpr ::std::uintptr_t rva = 0xC3FACE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BaseConfigurator"; using Fn = Fn_set_BaseConfigurator; };
    ::System::Void set_BaseConfigurator(::KFDKOGMNCEL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKDHAKPAGEG_SET_BASECONFIGURATOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KFDKOGMNCEL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKDHAKPAGEG_SET_BASECONFIGURATOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RemotePlayerComponentStep = ::BHBGCPNJAMK* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RemotePlayerComponentStep { static constexpr ::std::uintptr_t rva = 0xC3FACF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RemotePlayerComponentStep"; using Fn = Fn_get_RemotePlayerComponentStep; };
    ::BHBGCPNJAMK* get_RemotePlayerComponentStep(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKDHAKPAGEG_GET_REMOTEPLAYERCOMPONENTSTEP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BHBGCPNJAMK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKDHAKPAGEG_GET_REMOTEPLAYERCOMPONENTSTEP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RemotePlayerComponentStep = ::System::Void (*)(void*, ::BHBGCPNJAMK*, const ::MethodInfo*);
    struct Hook_set_RemotePlayerComponentStep { static constexpr ::std::uintptr_t rva = 0xC3FAD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RemotePlayerComponentStep"; using Fn = Fn_set_RemotePlayerComponentStep; };
    ::System::Void set_RemotePlayerComponentStep(::BHBGCPNJAMK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKDHAKPAGEG_SET_REMOTEPLAYERCOMPONENTSTEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BHBGCPNJAMK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKDHAKPAGEG_SET_REMOTEPLAYERCOMPONENTSTEP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RemotePlayerOutfitStep = ::HGLIEOIBAFD* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RemotePlayerOutfitStep { static constexpr ::std::uintptr_t rva = 0xC3FAD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RemotePlayerOutfitStep"; using Fn = Fn_get_RemotePlayerOutfitStep; };
    ::HGLIEOIBAFD* get_RemotePlayerOutfitStep(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKDHAKPAGEG_GET_REMOTEPLAYEROUTFITSTEP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HGLIEOIBAFD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKDHAKPAGEG_GET_REMOTEPLAYEROUTFITSTEP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RemotePlayerOutfitStep = ::System::Void (*)(void*, ::HGLIEOIBAFD*, const ::MethodInfo*);
    struct Hook_set_RemotePlayerOutfitStep { static constexpr ::std::uintptr_t rva = 0xC3FAD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RemotePlayerOutfitStep"; using Fn = Fn_set_RemotePlayerOutfitStep; };
    ::System::Void set_RemotePlayerOutfitStep(::HGLIEOIBAFD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKDHAKPAGEG_SET_REMOTEPLAYEROUTFITSTEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGLIEOIBAFD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKDHAKPAGEG_SET_REMOTEPLAYEROUTFITSTEP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EPCCCIKOHJI = ::JAANHJGOINJ__KHPJNKCEGDF* (*)(void*, ::JAANHJGOINJ*, const ::MethodInfo*);
    struct Hook_EPCCCIKOHJI { static constexpr ::std::uintptr_t rva = 0xC3FAD30u; static constexpr int slot = 4; static constexpr ::std::string_view name = "EPCCCIKOHJI"; using Fn = Fn_EPCCCIKOHJI; };
    ::JAANHJGOINJ__KHPJNKCEGDF* EPCCCIKOHJI(::JAANHJGOINJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKDHAKPAGEG_EPCCCIKOHJI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JAANHJGOINJ__KHPJNKCEGDF* (*)(void*, ::JAANHJGOINJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKDHAKPAGEG_EPCCCIKOHJI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::JAANHJGOINJ__KHPJNKCEGDF* CallVirtual_EPCCCIKOHJI(::JAANHJGOINJ* a1) {
        return ::unitysdk::invoke_virtual<::JAANHJGOINJ__KHPJNKCEGDF*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KKDHAKPAGEG) == 0x28, "KKDHAKPAGEG size mismatch");
static_assert(offsetof(KKDHAKPAGEG, m_RemotePlayerComponentStep_k_u_BackingField) == 0x10, "KKDHAKPAGEG.m_RemotePlayerComponentStep_k_u_BackingField offset mismatch");
static_assert(offsetof(KKDHAKPAGEG, m_BaseConfigurator_k_u_BackingField) == 0x18, "KKDHAKPAGEG.m_BaseConfigurator_k_u_BackingField offset mismatch");
static_assert(offsetof(KKDHAKPAGEG, m_RemotePlayerOutfitStep_k_u_BackingField) == 0x20, "KKDHAKPAGEG.m_RemotePlayerOutfitStep_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
