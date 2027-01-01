#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define POFCJAMEGHF_CTOR_OFFSET UNITYSDK_OFFSET(0xD4BD7D0)
#define POFCJAMEGHF_CCTOR_OFFSET UNITYSDK_OFFSET(0xD4BD7E0)
#define POFCJAMEGHF_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xD4BD540)
#define POFCJAMEGHF_IHJHMKPFJLE_OFFSET UNITYSDK_OFFSET(0xD4BD670)
#define POFCJAMEGHF_IEICNFLCPGG_OFFSET UNITYSDK_OFFSET(0xD4BD5B0)
#define POFCJAMEGHF_GOPJOAEMDOB_OFFSET UNITYSDK_OFFSET(0xD4BD730)

namespace offsets {
struct POFCJAMEGHF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75419u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_MEJAHBLFLGA = 0x5BE0u;
    static constexpr ::std::uint32_t kStatic_HIBLMJMGNNM = 0x5BE1u;
    static constexpr ::std::uint32_t kStatic_LCCKCIDLEIC = 0x5BE2u;
    static constexpr ::std::uint32_t kStatic_ABHHKCLDNMH = 0x5BE3u;
    static constexpr ::std::uint32_t kStatic_DPDPCBJMPEB = 0x5BE4u;
    static constexpr ::std::uint32_t kStatic_ENHHLFGMOFF = 0x5BE5u;
    static constexpr ::std::uint32_t kStatic_NGOPCGHBDFE = 0x5BE6u;
    static constexpr ::std::uint32_t kStatic_FOHJMEGFOLG = 0x5BE7u;
    static constexpr ::std::uint32_t kStatic_GNHNENGNBOE = 0x5BE8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD4BD7D0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD4BD7E0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xD4BD540u;
    static constexpr ::std::uintptr_t kRva_IHJHMKPFJLE = 0xD4BD670u;
    static constexpr ::std::uintptr_t kRva_IEICNFLCPGG = 0xD4BD5B0u;
    static constexpr ::std::uintptr_t kRva_GOPJOAEMDOB = 0xD4BD730u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t POFCJAMEGHF_TypeDefinitionIndex = 75419u;
#pragma pack(push, 1)
class POFCJAMEGHF : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::NBNEGKJDEIL* StaticGet_MEJAHBLFLGA() noexcept {
        return reinterpret_cast<::NBNEGKJDEIL*>(::Il2CppClass::GetStaticFieldFromIndex(POFCJAMEGHF_TypeDefinitionIndex, 0x5BE0u));
    }
    [[nodiscard]] static ::BNCBBFAHOLO* StaticGet_HIBLMJMGNNM() noexcept {
        return reinterpret_cast<::BNCBBFAHOLO*>(::Il2CppClass::GetStaticFieldFromIndex(POFCJAMEGHF_TypeDefinitionIndex, 0x5BE1u));
    }
    [[nodiscard]] static ::NOPHIDPGBBI* StaticGet_LCCKCIDLEIC() noexcept {
        return reinterpret_cast<::NOPHIDPGBBI*>(::Il2CppClass::GetStaticFieldFromIndex(POFCJAMEGHF_TypeDefinitionIndex, 0x5BE2u));
    }
    [[nodiscard]] static ::BGJCBCCLIKF* StaticGet_ABHHKCLDNMH() noexcept {
        return reinterpret_cast<::BGJCBCCLIKF*>(::Il2CppClass::GetStaticFieldFromIndex(POFCJAMEGHF_TypeDefinitionIndex, 0x5BE3u));
    }
    [[nodiscard]] static ::OPLBFGAMDLB* StaticGet_DPDPCBJMPEB() noexcept {
        return reinterpret_cast<::OPLBFGAMDLB*>(::Il2CppClass::GetStaticFieldFromIndex(POFCJAMEGHF_TypeDefinitionIndex, 0x5BE4u));
    }
    [[nodiscard]] static ::NDBNDAFONKL* StaticGet_ENHHLFGMOFF() noexcept {
        return reinterpret_cast<::NDBNDAFONKL*>(::Il2CppClass::GetStaticFieldFromIndex(POFCJAMEGHF_TypeDefinitionIndex, 0x5BE5u));
    }
    [[nodiscard]] static ::GFFGEOIOGHJ* StaticGet_NGOPCGHBDFE() noexcept {
        return reinterpret_cast<::GFFGEOIOGHJ*>(::Il2CppClass::GetStaticFieldFromIndex(POFCJAMEGHF_TypeDefinitionIndex, 0x5BE6u));
    }
    [[nodiscard]] static ::GDHNBCOBAGP* StaticGet_FOHJMEGFOLG() noexcept {
        return reinterpret_cast<::GDHNBCOBAGP*>(::Il2CppClass::GetStaticFieldFromIndex(POFCJAMEGHF_TypeDefinitionIndex, 0x5BE7u));
    }
    [[nodiscard]] static ::JAEKEBGFNIM* StaticGet_GNHNENGNBOE() noexcept {
        return reinterpret_cast<::JAEKEBGFNIM*>(::Il2CppClass::GetStaticFieldFromIndex(POFCJAMEGHF_TypeDefinitionIndex, 0x5BE8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD4BD7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POFCJAMEGHF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POFCJAMEGHF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD4BD7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POFCJAMEGHF_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POFCJAMEGHF_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::MLLHPMHAAPL* (*)(::System::Int32, ::RPG::GameCore::NihiluxElationUIType, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xD4BD540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::MLLHPMHAAPL* BPLPBPMEODA(::System::Int32 a1, ::RPG::GameCore::NihiluxElationUIType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POFCJAMEGHF_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MLLHPMHAAPL* (*)(::System::Int32, ::RPG::GameCore::NihiluxElationUIType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POFCJAMEGHF_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IHJHMKPFJLE = ::MLLHPMHAAPL* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_IHJHMKPFJLE { static constexpr ::std::uintptr_t rva = 0xD4BD670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IHJHMKPFJLE"; using Fn = Fn_IHJHMKPFJLE; };
    static ::MLLHPMHAAPL* IHJHMKPFJLE(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POFCJAMEGHF_IHJHMKPFJLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MLLHPMHAAPL* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POFCJAMEGHF_IHJHMKPFJLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IEICNFLCPGG = ::MLLHPMHAAPL* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_IEICNFLCPGG { static constexpr ::std::uintptr_t rva = 0xD4BD5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IEICNFLCPGG"; using Fn = Fn_IEICNFLCPGG; };
    static ::MLLHPMHAAPL* IEICNFLCPGG(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POFCJAMEGHF_IEICNFLCPGG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MLLHPMHAAPL* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POFCJAMEGHF_IEICNFLCPGG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GOPJOAEMDOB = ::MLLHPMHAAPL* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_GOPJOAEMDOB { static constexpr ::std::uintptr_t rva = 0xD4BD730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GOPJOAEMDOB"; using Fn = Fn_GOPJOAEMDOB; };
    static ::MLLHPMHAAPL* GOPJOAEMDOB(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POFCJAMEGHF_GOPJOAEMDOB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MLLHPMHAAPL* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POFCJAMEGHF_GOPJOAEMDOB_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(POFCJAMEGHF) == 0x10, "POFCJAMEGHF size mismatch");
UNITYSDK_DIAG_POP
