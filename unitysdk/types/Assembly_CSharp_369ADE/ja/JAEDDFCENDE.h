#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JAEDDFCENDE_CTOR_OFFSET UNITYSDK_OFFSET(0xBF4B690)
#define JAEDDFCENDE_EXECUTE_OFFSET UNITYSDK_OFFSET(0xBF4B9E0)
#define JAEDDFCENDE_ELOKBDDIPJP_OFFSET UNITYSDK_OFFSET(0xBF4BA20)
#define JAEDDFCENDE_KGDLPJGFLFM_OFFSET UNITYSDK_OFFSET(0xBF4BA70)

namespace offsets {
struct JAEDDFCENDE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82267u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x10u;
    static constexpr ::std::size_t kField_ENOJCDIEPHA = 0x18u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF4B690u;
    static constexpr ::std::uintptr_t kRva_Execute = 0xBF4B9E0u;
    static constexpr int kSlot_Execute = 4;
    static constexpr ::std::uintptr_t kRva_ELOKBDDIPJP = 0xBF4BA20u;
    static constexpr ::std::uintptr_t kRva_KGDLPJGFLFM = 0xBF4BA70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JAEDDFCENDE_TypeDefinitionIndex = 82267u;
#pragma pack(push, 1)
class JAEDDFCENDE : public ::Il2CppObject {
public:
    ::OMNJCDDMLHI* EEFMDEHLLFI; // 0x10
    ::Il2CppDictionary<::System::String*, ::UnityEngine::Color>* ENOJCDIEPHA; // 0x18
    ::LMFOOOLDECA* PDENFEFCAGN; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::OMNJCDDMLHI*, ::LMFOOOLDECA*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF4B690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::OMNJCDDMLHI* a1, ::LMFOOOLDECA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAEDDFCENDE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OMNJCDDMLHI*, ::LMFOOOLDECA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAEDDFCENDE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xBF4B9E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAEDDFCENDE_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAEDDFCENDE_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_ELOKBDDIPJP = ::System::Void (*)(void*, ::ALMFLCJCHKP*, const ::MethodInfo*);
    struct Hook_ELOKBDDIPJP { static constexpr ::std::uintptr_t rva = 0xBF4BA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ELOKBDDIPJP"; using Fn = Fn_ELOKBDDIPJP; };
    ::System::Void ELOKBDDIPJP(::ALMFLCJCHKP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAEDDFCENDE_ELOKBDDIPJP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ALMFLCJCHKP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAEDDFCENDE_ELOKBDDIPJP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KGDLPJGFLFM = ::System::Void (*)(void*, ::ALMFLCJCHKP*, const ::MethodInfo*);
    struct Hook_KGDLPJGFLFM { static constexpr ::std::uintptr_t rva = 0xBF4BA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KGDLPJGFLFM"; using Fn = Fn_KGDLPJGFLFM; };
    ::System::Void KGDLPJGFLFM(::ALMFLCJCHKP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAEDDFCENDE_KGDLPJGFLFM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ALMFLCJCHKP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAEDDFCENDE_KGDLPJGFLFM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JAEDDFCENDE) == 0x28, "JAEDDFCENDE size mismatch");
static_assert(offsetof(JAEDDFCENDE, EEFMDEHLLFI) == 0x10, "JAEDDFCENDE.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(JAEDDFCENDE, ENOJCDIEPHA) == 0x18, "JAEDDFCENDE.ENOJCDIEPHA offset mismatch");
static_assert(offsetof(JAEDDFCENDE, PDENFEFCAGN) == 0x20, "JAEDDFCENDE.PDENFEFCAGN offset mismatch");
UNITYSDK_DIAG_POP
