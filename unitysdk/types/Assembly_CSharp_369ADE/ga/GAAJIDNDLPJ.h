#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GAAJIDNDLPJ_CTOR_OFFSET UNITYSDK_OFFSET(0x17366C20)
#define GAAJIDNDLPJ_KNPLBKEBIHP_OFFSET UNITYSDK_OFFSET(0x17366B80)

namespace offsets {
struct GAAJIDNDLPJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66172u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CACDGCHDHJM = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17366C20u;
    static constexpr ::std::uintptr_t kRva_KNPLBKEBIHP = 0x17366B80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GAAJIDNDLPJ_TypeDefinitionIndex = 66172u;
#pragma pack(push, 1)
class GAAJIDNDLPJ : public ::Il2CppObject {
public:
    ::RPG::Client::CycleScore* CACDGCHDHJM; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17366C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAAJIDNDLPJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAAJIDNDLPJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KNPLBKEBIHP = ::RPG::Client::CycleScore* (*)(void*, const ::MethodInfo*);
    struct Hook_KNPLBKEBIHP { static constexpr ::std::uintptr_t rva = 0x17366B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KNPLBKEBIHP"; using Fn = Fn_KNPLBKEBIHP; };
    ::RPG::Client::CycleScore* KNPLBKEBIHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAAJIDNDLPJ_KNPLBKEBIHP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CycleScore* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAAJIDNDLPJ_KNPLBKEBIHP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GAAJIDNDLPJ) == 0x18, "GAAJIDNDLPJ size mismatch");
static_assert(offsetof(GAAJIDNDLPJ, CACDGCHDHJM) == 0x10, "GAAJIDNDLPJ.CACDGCHDHJM offset mismatch");
UNITYSDK_DIAG_POP
