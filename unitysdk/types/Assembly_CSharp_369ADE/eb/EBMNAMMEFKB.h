#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EBMNAMMEFKB_CTOR_OFFSET UNITYSDK_OFFSET(0x1521D200)
#define EBMNAMMEFKB_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x1521D230)

namespace offsets {
struct EBMNAMMEFKB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85908u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ILMLNDPKFNO = 0x10u;
    static constexpr ::std::size_t kField_JKCNFDEAMDJ = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1521D200u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x1521D230u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EBMNAMMEFKB_TypeDefinitionIndex = 85908u;
#pragma pack(push, 1)
class EBMNAMMEFKB : public ::Il2CppObject {
public:
    ::FAODCLALLME* ILMLNDPKFNO; // 0x10
    ::RPG::Client::FateRin::Logging::ILogger* JKCNFDEAMDJ; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FAODCLALLME*, ::RPG::Client::FateRin::Logging::ILoggerFactory*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1521D200u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FAODCLALLME* a1, ::RPG::Client::FateRin::Logging::ILoggerFactory* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBMNAMMEFKB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FAODCLALLME*, ::RPG::Client::FateRin::Logging::ILoggerFactory*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBMNAMMEFKB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::HHEIPELCNLH* (*)(void*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x1521D230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::HHEIPELCNLH* BPLPBPMEODA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBMNAMMEFKB_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HHEIPELCNLH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBMNAMMEFKB_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EBMNAMMEFKB) == 0x20, "EBMNAMMEFKB size mismatch");
static_assert(offsetof(EBMNAMMEFKB, ILMLNDPKFNO) == 0x10, "EBMNAMMEFKB.ILMLNDPKFNO offset mismatch");
static_assert(offsetof(EBMNAMMEFKB, JKCNFDEAMDJ) == 0x18, "EBMNAMMEFKB.JKCNFDEAMDJ offset mismatch");
UNITYSDK_DIAG_POP
