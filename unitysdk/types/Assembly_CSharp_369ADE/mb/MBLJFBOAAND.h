#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/sw/SwipeCameraStateEnum.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define MBLJFBOAAND_CTOR_OFFSET UNITYSDK_OFFSET(0xC88B5F0)
#define MBLJFBOAAND_NLKPKABOIPJ_OFFSET UNITYSDK_OFFSET(0xC88B630)
#define MBLJFBOAAND_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0xC88B6E0)
#define MBLJFBOAAND_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC88B920)
#define MBLJFBOAAND_JOACGNDEHOE_OFFSET UNITYSDK_OFFSET(0xC88B960)
#define MBLJFBOAAND_HPNHBGEOGPO_OFFSET UNITYSDK_OFFSET(0xC88B9D0)
#define MBLJFBOAAND_MDEFJLNGJOE_OFFSET UNITYSDK_OFFSET(0xC88C400)
#define MBLJFBOAAND_FDBDECPJEKF_OFFSET UNITYSDK_OFFSET(0xC88CF00)
#define MBLJFBOAAND_NJBJFELDKOA_OFFSET UNITYSDK_OFFSET(0xC88CF60)
#define MBLJFBOAAND_KMNNKNOAIHL_OFFSET UNITYSDK_OFFSET(0xC88B730)

namespace offsets {
struct MBLJFBOAAND_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72876u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AFIBNIPMICJ = 0x10u;
    static constexpr ::std::size_t kField_DLNIGFGLPLJ = 0x18u;
    static constexpr ::std::size_t kField_MEHLMFMJANN = 0x1Cu;
    static constexpr ::std::size_t kField_DCLAIMLDBFO = 0x20u;
    static constexpr ::std::size_t kField_MJGIHIGGBIK = 0x24u;
    static constexpr ::std::size_t kField_CPOGADDNCLM = 0x2Cu;
    static constexpr ::std::size_t kField_IKLDDLDIJIC = 0x3Cu;
    static constexpr ::std::size_t kField_PBLBNOOMKCC = 0x4Cu;
    static constexpr ::std::size_t kField_NMFDLKEPKLJ = 0x50u;
    static constexpr ::std::size_t kField_MIPBBGJCKCB = 0x54u;
    static constexpr ::std::size_t kField_BAGGGIOKJAK = 0x58u;
    static constexpr ::std::size_t kField_GNFOMGEBMAA = 0x5Cu;
    static constexpr ::std::size_t kField_OGDEKPDMCLF = 0x60u;
    static constexpr ::std::size_t kField_MOKNCFJICIC = 0x68u;
    static constexpr ::std::size_t kField_ECDODICPJJH = 0x6Cu;
    static constexpr ::std::size_t kField_HCFLKAIIMMN = 0x7Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC88B5F0u;
    static constexpr ::std::uintptr_t kRva_NLKPKABOIPJ = 0xC88B630u;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0xC88B6E0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC88B920u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_JOACGNDEHOE = 0xC88B960u;
    static constexpr ::std::uintptr_t kRva_HPNHBGEOGPO = 0xC88B9D0u;
    static constexpr ::std::uintptr_t kRva_MDEFJLNGJOE = 0xC88C400u;
    static constexpr ::std::uintptr_t kRva_FDBDECPJEKF = 0xC88CF00u;
    static constexpr ::std::uintptr_t kRva_NJBJFELDKOA = 0xC88CF60u;
    static constexpr ::std::uintptr_t kRva_KMNNKNOAIHL = 0xC88B730u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MBLJFBOAAND_TypeDefinitionIndex = 72876u;
#pragma pack(push, 1)
class MBLJFBOAAND : public ::Il2CppObject {
public:
    ::UnityEngine::Transform* AFIBNIPMICJ; // 0x10
    ::RPG::Client::SwipeCameraStateEnum DLNIGFGLPLJ; // 0x18
    ::System::Single MEHLMFMJANN; // 0x1C
    ::System::Single DCLAIMLDBFO; // 0x20
    ::UnityEngine::Vector2 MJGIHIGGBIK; // 0x24
    ::UnityEngine::Quaternion CPOGADDNCLM; // 0x2C
    ::UnityEngine::Quaternion IKLDDLDIJIC; // 0x3C
    ::System::Single PBLBNOOMKCC; // 0x4C
    ::System::Single NMFDLKEPKLJ; // 0x50
    ::System::Single MIPBBGJCKCB; // 0x54
    ::System::Single BAGGGIOKJAK; // 0x58
    ::System::Single GNFOMGEBMAA; // 0x5C
    ::UnityEngine::Vector2 OGDEKPDMCLF; // 0x60
    ::System::Boolean MOKNCFJICIC; // 0x68
    ::std::uint8_t _pad_0x69[0x3];
    ::UnityEngine::Quaternion ECDODICPJJH; // 0x6C
    ::UnityEngine::Quaternion HCFLKAIIMMN; // 0x7C
    ::std::uint8_t _tail_pad_0x8C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC88B5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBLJFBOAAND_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBLJFBOAAND_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NLKPKABOIPJ = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_NLKPKABOIPJ { static constexpr ::std::uintptr_t rva = 0xC88B630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLKPKABOIPJ"; using Fn = Fn_NLKPKABOIPJ; };
    ::System::Void NLKPKABOIPJ(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBLJFBOAAND_NLKPKABOIPJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBLJFBOAAND_NLKPKABOIPJ_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, ::Cinemachine::CameraState*, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0xC88B6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(::Cinemachine::CameraState* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBLJFBOAAND_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::CameraState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBLJFBOAAND_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC88B920u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBLJFBOAAND_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBLJFBOAAND_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_JOACGNDEHOE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JOACGNDEHOE { static constexpr ::std::uintptr_t rva = 0xC88B960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JOACGNDEHOE"; using Fn = Fn_JOACGNDEHOE; };
    ::System::Void JOACGNDEHOE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBLJFBOAAND_JOACGNDEHOE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBLJFBOAAND_JOACGNDEHOE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HPNHBGEOGPO = ::System::Void (*)(void*, ::UnityEngine::Vector2, ::Cinemachine::CameraState*, const ::MethodInfo*);
    struct Hook_HPNHBGEOGPO { static constexpr ::std::uintptr_t rva = 0xC88B9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPNHBGEOGPO"; using Fn = Fn_HPNHBGEOGPO; };
    ::System::Void HPNHBGEOGPO(::UnityEngine::Vector2 a1, ::Cinemachine::CameraState* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBLJFBOAAND_HPNHBGEOGPO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, ::Cinemachine::CameraState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBLJFBOAAND_HPNHBGEOGPO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MDEFJLNGJOE = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single*, ::System::Single*, const ::MethodInfo*);
    struct Hook_MDEFJLNGJOE { static constexpr ::std::uintptr_t rva = 0xC88C400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDEFJLNGJOE"; using Fn = Fn_MDEFJLNGJOE; };
    ::System::Void MDEFJLNGJOE(::UnityEngine::Vector3 a1, ::System::Single* a2, ::System::Single* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBLJFBOAAND_MDEFJLNGJOE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single*, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBLJFBOAAND_MDEFJLNGJOE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_FDBDECPJEKF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FDBDECPJEKF { static constexpr ::std::uintptr_t rva = 0xC88CF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FDBDECPJEKF"; using Fn = Fn_FDBDECPJEKF; };
    ::System::Void FDBDECPJEKF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBLJFBOAAND_FDBDECPJEKF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBLJFBOAAND_FDBDECPJEKF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NJBJFELDKOA = ::System::Void (*)(void*, ::Cinemachine::CameraState*, const ::MethodInfo*);
    struct Hook_NJBJFELDKOA { static constexpr ::std::uintptr_t rva = 0xC88CF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJBJFELDKOA"; using Fn = Fn_NJBJFELDKOA; };
    ::System::Void NJBJFELDKOA(::Cinemachine::CameraState* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBLJFBOAAND_NJBJFELDKOA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::CameraState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBLJFBOAAND_NJBJFELDKOA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KMNNKNOAIHL = ::System::Void (*)(void*, ::Cinemachine::CameraState*, const ::MethodInfo*);
    struct Hook_KMNNKNOAIHL { static constexpr ::std::uintptr_t rva = 0xC88B730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMNNKNOAIHL"; using Fn = Fn_KMNNKNOAIHL; };
    ::System::Void KMNNKNOAIHL(::Cinemachine::CameraState* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBLJFBOAAND_KMNNKNOAIHL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::CameraState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBLJFBOAAND_KMNNKNOAIHL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MBLJFBOAAND) == 0x90, "MBLJFBOAAND size mismatch");
static_assert(offsetof(MBLJFBOAAND, AFIBNIPMICJ) == 0x10, "MBLJFBOAAND.AFIBNIPMICJ offset mismatch");
static_assert(offsetof(MBLJFBOAAND, DLNIGFGLPLJ) == 0x18, "MBLJFBOAAND.DLNIGFGLPLJ offset mismatch");
static_assert(offsetof(MBLJFBOAAND, MEHLMFMJANN) == 0x1C, "MBLJFBOAAND.MEHLMFMJANN offset mismatch");
static_assert(offsetof(MBLJFBOAAND, DCLAIMLDBFO) == 0x20, "MBLJFBOAAND.DCLAIMLDBFO offset mismatch");
static_assert(offsetof(MBLJFBOAAND, MJGIHIGGBIK) == 0x24, "MBLJFBOAAND.MJGIHIGGBIK offset mismatch");
static_assert(offsetof(MBLJFBOAAND, CPOGADDNCLM) == 0x2C, "MBLJFBOAAND.CPOGADDNCLM offset mismatch");
static_assert(offsetof(MBLJFBOAAND, IKLDDLDIJIC) == 0x3C, "MBLJFBOAAND.IKLDDLDIJIC offset mismatch");
static_assert(offsetof(MBLJFBOAAND, PBLBNOOMKCC) == 0x4C, "MBLJFBOAAND.PBLBNOOMKCC offset mismatch");
static_assert(offsetof(MBLJFBOAAND, NMFDLKEPKLJ) == 0x50, "MBLJFBOAAND.NMFDLKEPKLJ offset mismatch");
static_assert(offsetof(MBLJFBOAAND, MIPBBGJCKCB) == 0x54, "MBLJFBOAAND.MIPBBGJCKCB offset mismatch");
static_assert(offsetof(MBLJFBOAAND, BAGGGIOKJAK) == 0x58, "MBLJFBOAAND.BAGGGIOKJAK offset mismatch");
static_assert(offsetof(MBLJFBOAAND, GNFOMGEBMAA) == 0x5C, "MBLJFBOAAND.GNFOMGEBMAA offset mismatch");
static_assert(offsetof(MBLJFBOAAND, OGDEKPDMCLF) == 0x60, "MBLJFBOAAND.OGDEKPDMCLF offset mismatch");
static_assert(offsetof(MBLJFBOAAND, MOKNCFJICIC) == 0x68, "MBLJFBOAAND.MOKNCFJICIC offset mismatch");
static_assert(offsetof(MBLJFBOAAND, ECDODICPJJH) == 0x6C, "MBLJFBOAAND.ECDODICPJJH offset mismatch");
static_assert(offsetof(MBLJFBOAAND, HCFLKAIIMMN) == 0x7C, "MBLJFBOAAND.HCFLKAIIMMN offset mismatch");
UNITYSDK_DIAG_POP
