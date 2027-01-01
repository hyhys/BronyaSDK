#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BCFPJDNFAFO_CTOR_OFFSET UNITYSDK_OFFSET(0xBB07740)
#define BCFPJDNFAFO_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xBB07750)
#define BCFPJDNFAFO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBB078F0)
#define BCFPJDNFAFO_JHFBGGNCCLN_OFFSET UNITYSDK_OFFSET(0xBB07980)

namespace offsets {
struct BCFPJDNFAFO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75934u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AAFAJOFGPCN = 0x10u;
    static constexpr ::std::size_t kField_NECFCKBGIIJ = 0x18u;
    static constexpr ::std::size_t kField_ILKIEOPBAGE = 0x20u;
    static constexpr ::std::size_t kField_JCPDDABHJPI = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBB07740u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xBB07750u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xBB078F0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_JHFBGGNCCLN = 0xBB07980u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BCFPJDNFAFO_TypeDefinitionIndex = 75934u;
#pragma pack(push, 1)
class BCFPJDNFAFO : public ::Il2CppObject {
public:
    ::UnityEngine::ComputeShader* AAFAJOFGPCN; // 0x10
    ::UnityEngine::UI::RuntimeAtlasManager* NECFCKBGIIJ; // 0x18
    ::UnityEngine::Material* ILKIEOPBAGE; // 0x20
    ::UnityEngine::Texture* JCPDDABHJPI; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBB07740u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCFPJDNFAFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCFPJDNFAFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xBB07750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCFPJDNFAFO_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCFPJDNFAFO_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xBB078F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCFPJDNFAFO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCFPJDNFAFO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_JHFBGGNCCLN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JHFBGGNCCLN { static constexpr ::std::uintptr_t rva = 0xBB07980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JHFBGGNCCLN"; using Fn = Fn_JHFBGGNCCLN; };
    ::System::Void JHFBGGNCCLN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCFPJDNFAFO_JHFBGGNCCLN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCFPJDNFAFO_JHFBGGNCCLN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BCFPJDNFAFO) == 0x30, "BCFPJDNFAFO size mismatch");
static_assert(offsetof(BCFPJDNFAFO, AAFAJOFGPCN) == 0x10, "BCFPJDNFAFO.AAFAJOFGPCN offset mismatch");
static_assert(offsetof(BCFPJDNFAFO, NECFCKBGIIJ) == 0x18, "BCFPJDNFAFO.NECFCKBGIIJ offset mismatch");
static_assert(offsetof(BCFPJDNFAFO, ILKIEOPBAGE) == 0x20, "BCFPJDNFAFO.ILKIEOPBAGE offset mismatch");
static_assert(offsetof(BCFPJDNFAFO, JCPDDABHJPI) == 0x28, "BCFPJDNFAFO.JCPDDABHJPI offset mismatch");
UNITYSDK_DIAG_POP
