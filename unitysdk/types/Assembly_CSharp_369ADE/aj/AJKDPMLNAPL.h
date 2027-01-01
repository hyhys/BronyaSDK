#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AJKDPMLNAPL_CTOR_OFFSET UNITYSDK_OFFSET(0x12A579B0)
#define AJKDPMLNAPL_BKOGFMNILFG_OFFSET UNITYSDK_OFFSET(0x12A577B0)

namespace offsets {
struct AJKDPMLNAPL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58665u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EJHODPJIFIN = 0x10u;
    static constexpr ::std::size_t kField_OENAMINOLLF = 0x18u;
    static constexpr ::std::size_t kField_IKNFGMJEDOC = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x12A579B0u;
    static constexpr ::std::uintptr_t kRva_BKOGFMNILFG = 0x12A577B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AJKDPMLNAPL_TypeDefinitionIndex = 58665u;
#pragma pack(push, 1)
class AJKDPMLNAPL : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::String*, ::RPG::GameCore::FixPoint>* EJHODPJIFIN; // 0x10
    ::System::String* OENAMINOLLF; // 0x18
    ::System::Int32 IKNFGMJEDOC; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x12A579B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJKDPMLNAPL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJKDPMLNAPL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BKOGFMNILFG = ::Il2CppList<::RPG::GameCore::StageParamEntry*>* (*)(void*, const ::MethodInfo*);
    struct Hook_BKOGFMNILFG { static constexpr ::std::uintptr_t rva = 0x12A577B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKOGFMNILFG"; using Fn = Fn_BKOGFMNILFG; };
    ::Il2CppList<::RPG::GameCore::StageParamEntry*>* BKOGFMNILFG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJKDPMLNAPL_BKOGFMNILFG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::StageParamEntry*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJKDPMLNAPL_BKOGFMNILFG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AJKDPMLNAPL) == 0x28, "AJKDPMLNAPL size mismatch");
static_assert(offsetof(AJKDPMLNAPL, EJHODPJIFIN) == 0x10, "AJKDPMLNAPL.EJHODPJIFIN offset mismatch");
static_assert(offsetof(AJKDPMLNAPL, OENAMINOLLF) == 0x18, "AJKDPMLNAPL.OENAMINOLLF offset mismatch");
static_assert(offsetof(AJKDPMLNAPL, IKNFGMJEDOC) == 0x20, "AJKDPMLNAPL.IKNFGMJEDOC offset mismatch");
UNITYSDK_DIAG_POP
