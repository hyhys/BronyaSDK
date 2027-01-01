#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define CDNPFKDLFFB_CTOR_OFFSET UNITYSDK_OFFSET(0xDAF6340)
#define CDNPFKDLFFB_JDAGFHEPMHF_OFFSET UNITYSDK_OFFSET(0xDAF6450)
#define CDNPFKDLFFB_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xDAF6620)
#define CDNPFKDLFFB_HFKFNFKIEON_OFFSET UNITYSDK_OFFSET(0xDAF6770)
#define CDNPFKDLFFB_BHLAFIJIAHN_OFFSET UNITYSDK_OFFSET(0xDAF6860)

namespace offsets {
struct CDNPFKDLFFB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74131u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KBPEHEMHAGP = 0x10u;
    static constexpr ::std::size_t kField_KIPAGNCANAJ = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDAF6340u;
    static constexpr ::std::uintptr_t kRva_JDAGFHEPMHF = 0xDAF6450u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xDAF6620u;
    static constexpr ::std::uintptr_t kRva_HFKFNFKIEON = 0xDAF6770u;
    static constexpr ::std::uintptr_t kRva_BHLAFIJIAHN = 0xDAF6860u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CDNPFKDLFFB_TypeDefinitionIndex = 74131u;
#pragma pack(push, 1)
class CDNPFKDLFFB : public ::Il2CppObject {
public:
    ::UnityEngine::GameObject* KBPEHEMHAGP; // 0x10
    ::System::Single KIPAGNCANAJ; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDAF6340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::GameObject* a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDNPFKDLFFB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDNPFKDLFFB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JDAGFHEPMHF = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_JDAGFHEPMHF { static constexpr ::std::uintptr_t rva = 0xDAF6450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDAGFHEPMHF"; using Fn = Fn_JDAGFHEPMHF; };
    ::System::Void JDAGFHEPMHF(::UnityEngine::Vector3 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDNPFKDLFFB_JDAGFHEPMHF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDNPFKDLFFB_JDAGFHEPMHF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xDAF6620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDNPFKDLFFB_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDNPFKDLFFB_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HFKFNFKIEON = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HFKFNFKIEON { static constexpr ::std::uintptr_t rva = 0xDAF6770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFKFNFKIEON"; using Fn = Fn_HFKFNFKIEON; };
    ::System::Void HFKFNFKIEON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDNPFKDLFFB_HFKFNFKIEON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDNPFKDLFFB_HFKFNFKIEON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BHLAFIJIAHN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BHLAFIJIAHN { static constexpr ::std::uintptr_t rva = 0xDAF6860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHLAFIJIAHN"; using Fn = Fn_BHLAFIJIAHN; };
    ::System::Void BHLAFIJIAHN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDNPFKDLFFB_BHLAFIJIAHN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDNPFKDLFFB_BHLAFIJIAHN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CDNPFKDLFFB) == 0x20, "CDNPFKDLFFB size mismatch");
static_assert(offsetof(CDNPFKDLFFB, KBPEHEMHAGP) == 0x10, "CDNPFKDLFFB.KBPEHEMHAGP offset mismatch");
static_assert(offsetof(CDNPFKDLFFB, KIPAGNCANAJ) == 0x18, "CDNPFKDLFFB.KIPAGNCANAJ offset mismatch");
UNITYSDK_DIAG_POP
