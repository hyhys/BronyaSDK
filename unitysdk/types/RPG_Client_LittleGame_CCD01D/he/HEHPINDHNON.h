#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define HEHPINDHNON_CTOR_OFFSET UNITYSDK_OFFSET(0x1EAF4AA0)
#define HEHPINDHNON_CLEAR_OFFSET UNITYSDK_OFFSET(0x1EAF4A30)

namespace offsets {
struct HEHPINDHNON_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44923u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AHBJOGJADMN = 0x10u;
    static constexpr ::std::size_t kField_PMKKIEEPHEL = 0x14u;
    static constexpr ::std::size_t kField_MLKAGGJKCGN = 0x18u;
    static constexpr ::std::size_t kField_OHLPJGIECPF = 0x1Cu;
    static constexpr ::std::size_t kField_PKNDGLDHMKK = 0x28u;
    static constexpr ::std::size_t kField_JMEFHJGLHHA = 0x2Cu;
    static constexpr ::std::size_t kField_IDFBFGKPCHF = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EAF4AA0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1EAF4A30u;
    static constexpr int kSlot_Clear = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEHPINDHNON_TypeDefinitionIndex = 44923u;
#pragma pack(push, 1)
class HEHPINDHNON : public ::Il2CppObject {
public:
    ::System::Single AHBJOGJADMN; // 0x10
    ::System::Single PMKKIEEPHEL; // 0x14
    ::System::Single MLKAGGJKCGN; // 0x18
    ::UnityEngine::Vector3 OHLPJGIECPF; // 0x1C
    ::System::Single PKNDGLDHMKK; // 0x28
    ::System::Single JMEFHJGLHHA; // 0x2C
    ::System::Single IDFBFGKPCHF; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EAF4AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEHPINDHNON_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEHPINDHNON_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1EAF4A30u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEHPINDHNON_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEHPINDHNON_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEHPINDHNON) == 0x38, "HEHPINDHNON size mismatch");
static_assert(offsetof(HEHPINDHNON, AHBJOGJADMN) == 0x10, "HEHPINDHNON.AHBJOGJADMN offset mismatch");
static_assert(offsetof(HEHPINDHNON, PMKKIEEPHEL) == 0x14, "HEHPINDHNON.PMKKIEEPHEL offset mismatch");
static_assert(offsetof(HEHPINDHNON, MLKAGGJKCGN) == 0x18, "HEHPINDHNON.MLKAGGJKCGN offset mismatch");
static_assert(offsetof(HEHPINDHNON, OHLPJGIECPF) == 0x1C, "HEHPINDHNON.OHLPJGIECPF offset mismatch");
static_assert(offsetof(HEHPINDHNON, PKNDGLDHMKK) == 0x28, "HEHPINDHNON.PKNDGLDHMKK offset mismatch");
static_assert(offsetof(HEHPINDHNON, JMEFHJGLHHA) == 0x2C, "HEHPINDHNON.JMEFHJGLHHA offset mismatch");
static_assert(offsetof(HEHPINDHNON, IDFBFGKPCHF) == 0x30, "HEHPINDHNON.IDFBFGKPCHF offset mismatch");
UNITYSDK_DIAG_POP
