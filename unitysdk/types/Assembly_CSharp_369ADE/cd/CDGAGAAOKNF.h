#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CDGAGAAOKNF_CTOR_OFFSET UNITYSDK_OFFSET(0xDAECC90)
#define CDGAGAAOKNF_KLNGAANDOIM_OFFSET UNITYSDK_OFFSET(0xDAEC7E0)

namespace offsets {
struct CDGAGAAOKNF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64392u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDAECC90u;
    static constexpr ::std::uintptr_t kRva_KLNGAANDOIM = 0xDAEC7E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CDGAGAAOKNF_TypeDefinitionIndex = 64392u;
#pragma pack(push, 1)
class CDGAGAAOKNF : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDAECC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDGAGAAOKNF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDGAGAAOKNF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KLNGAANDOIM = ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MusicRhythmLevel*>* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_KLNGAANDOIM { static constexpr ::std::uintptr_t rva = 0xDAEC7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLNGAANDOIM"; using Fn = Fn_KLNGAANDOIM; };
    static ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MusicRhythmLevel*>* KLNGAANDOIM(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDGAGAAOKNF_KLNGAANDOIM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::Client::MusicRhythmLevel*>* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDGAGAAOKNF_KLNGAANDOIM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CDGAGAAOKNF) == 0x10, "CDGAGAAOKNF size mismatch");
UNITYSDK_DIAG_POP
