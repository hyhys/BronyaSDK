#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LMGAOOEJHIJ_CNNJFHOPDEJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC78BEB0)
#define LMGAOOEJHIJ_CNNJFHOPDEJ_MJEBNLCHNEB_OFFSET UNITYSDK_OFFSET(0xC78BEC0)
#define LMGAOOEJHIJ_CNNJFHOPDEJ_CLOJHADCIIK_OFFSET UNITYSDK_OFFSET(0xC78CAC0)
#define LMGAOOEJHIJ_CNNJFHOPDEJ_KMAAFBPPINO_OFFSET UNITYSDK_OFFSET(0xC78BF80)
#define LMGAOOEJHIJ_CNNJFHOPDEJ_AKGEFMLNFIC_OFFSET UNITYSDK_OFFSET(0xC78C1D0)
#define LMGAOOEJHIJ_CNNJFHOPDEJ_ILCJKPFHDCP_OFFSET UNITYSDK_OFFSET(0xC78C3D0)

namespace offsets {
struct LMGAOOEJHIJ__CNNJFHOPDEJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73544u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GICNGBKIMMF = 0x10u;
    static constexpr ::std::size_t kField_OJFPHAODBJK = 0x18u;
    static constexpr ::std::size_t kField_CADKJJELDNH = 0x20u;
    static constexpr ::std::size_t kField_JGHCMAFNNHO = 0x28u;
    static constexpr ::std::size_t kField_COHNLCNKKND = 0x30u;
    static constexpr ::std::size_t kField_CNMCPNKMNLK = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC78BEB0u;
    static constexpr ::std::uintptr_t kRva_MJEBNLCHNEB = 0xC78BEC0u;
    static constexpr ::std::uintptr_t kRva_CLOJHADCIIK = 0xC78CAC0u;
    static constexpr ::std::uintptr_t kRva_KMAAFBPPINO = 0xC78BF80u;
    static constexpr ::std::uintptr_t kRva_AKGEFMLNFIC = 0xC78C1D0u;
    static constexpr ::std::uintptr_t kRva_ILCJKPFHDCP = 0xC78C3D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LMGAOOEJHIJ__CNNJFHOPDEJ_TypeDefinitionIndex = 73544u;
#pragma pack(push, 1)
class LMGAOOEJHIJ__CNNJFHOPDEJ : public ::Il2CppObject {
public:
    ::Il2CppList<::UnityEngine::Matrix4x4>* GICNGBKIMMF; // 0x10
    ::Il2CppDictionary<::System::String*, ::Il2CppList<::System::Single>*>* OJFPHAODBJK; // 0x18
    ::Il2CppList<::System::Int32>* CADKJJELDNH; // 0x20
    ::Il2CppDictionary<::System::String*, ::Il2CppList<::UnityEngine::Vector4>*>* JGHCMAFNNHO; // 0x28
    ::UnityEngine::MaterialPropertyBlock* COHNLCNKKND; // 0x30
    ::System::Int32 CNMCPNKMNLK; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC78BEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMGAOOEJHIJ_CNNJFHOPDEJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMGAOOEJHIJ_CNNJFHOPDEJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MJEBNLCHNEB = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Matrix4x4>*, const ::MethodInfo*);
    struct Hook_MJEBNLCHNEB { static constexpr ::std::uintptr_t rva = 0xC78BEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJEBNLCHNEB"; using Fn = Fn_MJEBNLCHNEB; };
    ::System::Void MJEBNLCHNEB(::Il2CppList<::UnityEngine::Matrix4x4>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMGAOOEJHIJ_CNNJFHOPDEJ_MJEBNLCHNEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Matrix4x4>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMGAOOEJHIJ_CNNJFHOPDEJ_MJEBNLCHNEB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CLOJHADCIIK = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Matrix4x4>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CLOJHADCIIK { static constexpr ::std::uintptr_t rva = 0xC78CAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLOJHADCIIK"; using Fn = Fn_CLOJHADCIIK; };
    ::System::Void CLOJHADCIIK(::Il2CppList<::UnityEngine::Matrix4x4>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMGAOOEJHIJ_CNNJFHOPDEJ_CLOJHADCIIK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Matrix4x4>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMGAOOEJHIJ_CNNJFHOPDEJ_CLOJHADCIIK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KMAAFBPPINO = ::System::Void (*)(void*, ::System::String*, ::Il2CppList<::System::Single>*, const ::MethodInfo*);
    struct Hook_KMAAFBPPINO { static constexpr ::std::uintptr_t rva = 0xC78BF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMAAFBPPINO"; using Fn = Fn_KMAAFBPPINO; };
    ::System::Void KMAAFBPPINO(::System::String* a1, ::Il2CppList<::System::Single>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMGAOOEJHIJ_CNNJFHOPDEJ_KMAAFBPPINO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppList<::System::Single>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMGAOOEJHIJ_CNNJFHOPDEJ_KMAAFBPPINO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AKGEFMLNFIC = ::System::Void (*)(void*, ::System::String*, ::Il2CppList<::UnityEngine::Vector4>*, const ::MethodInfo*);
    struct Hook_AKGEFMLNFIC { static constexpr ::std::uintptr_t rva = 0xC78C1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKGEFMLNFIC"; using Fn = Fn_AKGEFMLNFIC; };
    ::System::Void AKGEFMLNFIC(::System::String* a1, ::Il2CppList<::UnityEngine::Vector4>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMGAOOEJHIJ_CNNJFHOPDEJ_AKGEFMLNFIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppList<::UnityEngine::Vector4>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMGAOOEJHIJ_CNNJFHOPDEJ_AKGEFMLNFIC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ILCJKPFHDCP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ILCJKPFHDCP { static constexpr ::std::uintptr_t rva = 0xC78C3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILCJKPFHDCP"; using Fn = Fn_ILCJKPFHDCP; };
    ::System::Void ILCJKPFHDCP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMGAOOEJHIJ_CNNJFHOPDEJ_ILCJKPFHDCP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMGAOOEJHIJ_CNNJFHOPDEJ_ILCJKPFHDCP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LMGAOOEJHIJ__CNNJFHOPDEJ) == 0x40, "LMGAOOEJHIJ__CNNJFHOPDEJ size mismatch");
static_assert(offsetof(LMGAOOEJHIJ__CNNJFHOPDEJ, GICNGBKIMMF) == 0x10, "LMGAOOEJHIJ__CNNJFHOPDEJ.GICNGBKIMMF offset mismatch");
static_assert(offsetof(LMGAOOEJHIJ__CNNJFHOPDEJ, OJFPHAODBJK) == 0x18, "LMGAOOEJHIJ__CNNJFHOPDEJ.OJFPHAODBJK offset mismatch");
static_assert(offsetof(LMGAOOEJHIJ__CNNJFHOPDEJ, CADKJJELDNH) == 0x20, "LMGAOOEJHIJ__CNNJFHOPDEJ.CADKJJELDNH offset mismatch");
static_assert(offsetof(LMGAOOEJHIJ__CNNJFHOPDEJ, JGHCMAFNNHO) == 0x28, "LMGAOOEJHIJ__CNNJFHOPDEJ.JGHCMAFNNHO offset mismatch");
static_assert(offsetof(LMGAOOEJHIJ__CNNJFHOPDEJ, COHNLCNKKND) == 0x30, "LMGAOOEJHIJ__CNNJFHOPDEJ.COHNLCNKKND offset mismatch");
static_assert(offsetof(LMGAOOEJHIJ__CNNJFHOPDEJ, CNMCPNKMNLK) == 0x38, "LMGAOOEJHIJ__CNNJFHOPDEJ.CNMCPNKMNLK offset mismatch");
UNITYSDK_DIAG_POP
