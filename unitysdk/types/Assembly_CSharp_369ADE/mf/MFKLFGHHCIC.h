#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define MFKLFGHHCIC_CTOR_OFFSET UNITYSDK_OFFSET(0xC93ADE0)
#define MFKLFGHHCIC_CDKBKBNJMEH_OFFSET UNITYSDK_OFFSET(0xC93AF30)
#define MFKLFGHHCIC_OHMLABGPCOI_OFFSET UNITYSDK_OFFSET(0xC93B390)
#define MFKLFGHHCIC_NKAPPIPMIKK_OFFSET UNITYSDK_OFFSET(0xC93B4D0)
#define MFKLFGHHCIC_IPGJMHHFNEA_OFFSET UNITYSDK_OFFSET(0xC93AE00)
#define MFKLFGHHCIC_FEPGPMECKIF_OFFSET UNITYSDK_OFFSET(0xC93B300)

namespace offsets {
struct MFKLFGHHCIC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72064u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MFAINMHAPEK = 0x10u;
    static constexpr ::std::size_t kField_GKNBCPMJHMN = 0x18u;
    static constexpr ::std::size_t kField_OHMPPKAJIBM = 0x20u;
    static constexpr ::std::size_t kField_OHBAEMDKIJA = 0x24u;
    static constexpr ::std::size_t kField_MMOFEIOKJEI = 0x28u;
    static constexpr ::std::size_t kField_IPPKIDDEDBB = 0x2Cu;
    static constexpr ::std::size_t kField_AMEBGAHDFNI = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC93ADE0u;
    static constexpr ::std::uintptr_t kRva_CDKBKBNJMEH = 0xC93AF30u;
    static constexpr int kSlot_CDKBKBNJMEH = 4;
    static constexpr ::std::uintptr_t kRva_OHMLABGPCOI = 0xC93B390u;
    static constexpr ::std::uintptr_t kRva_NKAPPIPMIKK = 0xC93B4D0u;
    static constexpr ::std::uintptr_t kRva_IPGJMHHFNEA = 0xC93AE00u;
    static constexpr ::std::uintptr_t kRva_FEPGPMECKIF = 0xC93B300u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MFKLFGHHCIC_TypeDefinitionIndex = 72064u;
#pragma pack(push, 1)
class MFKLFGHHCIC : public ::Il2CppObject {
public:
    ::Il2CppArray<::UnityEngine::Vector2>* MFAINMHAPEK; // 0x10
    ::UnityEngine::Transform* GKNBCPMJHMN; // 0x18
    ::System::Single OHMPPKAJIBM; // 0x20
    ::System::Single OHBAEMDKIJA; // 0x24
    ::System::Single MMOFEIOKJEI; // 0x28
    ::System::Single IPPKIDDEDBB; // 0x2C
    ::System::Single AMEBGAHDFNI; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::Il2CppArray<::UnityEngine::Vector2>*, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC93ADE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Transform* a1, ::Il2CppArray<::UnityEngine::Vector2>* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFKLFGHHCIC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::Il2CppArray<::UnityEngine::Vector2>*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFKLFGHHCIC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CDKBKBNJMEH = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_CDKBKBNJMEH { static constexpr ::std::uintptr_t rva = 0xC93AF30u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CDKBKBNJMEH"; using Fn = Fn_CDKBKBNJMEH; };
    ::System::Boolean CDKBKBNJMEH(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFKLFGHHCIC_CDKBKBNJMEH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFKLFGHHCIC_CDKBKBNJMEH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CDKBKBNJMEH(::UnityEngine::Vector3 a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_OHMLABGPCOI = ::System::Int32 (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_OHMLABGPCOI { static constexpr ::std::uintptr_t rva = 0xC93B390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHMLABGPCOI"; using Fn = Fn_OHMLABGPCOI; };
    ::System::Int32 OHMLABGPCOI(::UnityEngine::Vector2 a1, ::UnityEngine::Vector2 a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFKLFGHHCIC_OHMLABGPCOI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFKLFGHHCIC_OHMLABGPCOI_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_NKAPPIPMIKK = ::System::Int32 (*)(void*, ::System::Single, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_NKAPPIPMIKK { static constexpr ::std::uintptr_t rva = 0xC93B4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKAPPIPMIKK"; using Fn = Fn_NKAPPIPMIKK; };
    ::System::Int32 NKAPPIPMIKK(::System::Single a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFKLFGHHCIC_NKAPPIPMIKK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Single, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFKLFGHHCIC_NKAPPIPMIKK_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_IPGJMHHFNEA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IPGJMHHFNEA { static constexpr ::std::uintptr_t rva = 0xC93AE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IPGJMHHFNEA"; using Fn = Fn_IPGJMHHFNEA; };
    ::System::Void IPGJMHHFNEA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFKLFGHHCIC_IPGJMHHFNEA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFKLFGHHCIC_IPGJMHHFNEA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FEPGPMECKIF = ::System::Boolean (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_FEPGPMECKIF { static constexpr ::std::uintptr_t rva = 0xC93B300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEPGPMECKIF"; using Fn = Fn_FEPGPMECKIF; };
    ::System::Boolean FEPGPMECKIF(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFKLFGHHCIC_FEPGPMECKIF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFKLFGHHCIC_FEPGPMECKIF_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MFKLFGHHCIC) == 0x38, "MFKLFGHHCIC size mismatch");
static_assert(offsetof(MFKLFGHHCIC, MFAINMHAPEK) == 0x10, "MFKLFGHHCIC.MFAINMHAPEK offset mismatch");
static_assert(offsetof(MFKLFGHHCIC, GKNBCPMJHMN) == 0x18, "MFKLFGHHCIC.GKNBCPMJHMN offset mismatch");
static_assert(offsetof(MFKLFGHHCIC, OHMPPKAJIBM) == 0x20, "MFKLFGHHCIC.OHMPPKAJIBM offset mismatch");
static_assert(offsetof(MFKLFGHHCIC, OHBAEMDKIJA) == 0x24, "MFKLFGHHCIC.OHBAEMDKIJA offset mismatch");
static_assert(offsetof(MFKLFGHHCIC, MMOFEIOKJEI) == 0x28, "MFKLFGHHCIC.MMOFEIOKJEI offset mismatch");
static_assert(offsetof(MFKLFGHHCIC, IPPKIDDEDBB) == 0x2C, "MFKLFGHHCIC.IPPKIDDEDBB offset mismatch");
static_assert(offsetof(MFKLFGHHCIC, AMEBGAHDFNI) == 0x30, "MFKLFGHHCIC.AMEBGAHDFNI offset mismatch");
UNITYSDK_DIAG_POP
