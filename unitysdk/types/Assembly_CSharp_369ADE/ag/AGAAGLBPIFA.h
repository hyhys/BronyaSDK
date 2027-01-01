#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightGameModifier.h"

#define AGAAGLBPIFA_CTOR_OFFSET UNITYSDK_OFFSET(0xDAC3DB0)
#define AGAAGLBPIFA_EKLPOKOGHMC_OFFSET UNITYSDK_OFFSET(0xDAC3DC0)
#define AGAAGLBPIFA_NEJDALLPIMG_OFFSET UNITYSDK_OFFSET(0xDAC3E60)

namespace offsets {
struct AGAAGLBPIFA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67788u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDAC3DB0u;
    static constexpr ::std::uintptr_t kRva_EKLPOKOGHMC = 0xDAC3DC0u;
    static constexpr ::std::uintptr_t kRva_NEJDALLPIMG = 0xDAC3E60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AGAAGLBPIFA_TypeDefinitionIndex = 67788u;
#pragma pack(push, 1)
class AGAAGLBPIFA : public ::RPG::Client::GridFightGameModifier {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDAC3DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NJKFOJJDGGG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGAAGLBPIFA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGAAGLBPIFA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EKLPOKOGHMC = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_EKLPOKOGHMC { static constexpr ::std::uintptr_t rva = 0xDAC3DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EKLPOKOGHMC"; using Fn = Fn_EKLPOKOGHMC; };
    ::System::Int64 EKLPOKOGHMC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGAAGLBPIFA_EKLPOKOGHMC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGAAGLBPIFA_EKLPOKOGHMC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NEJDALLPIMG = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_NEJDALLPIMG { static constexpr ::std::uintptr_t rva = 0xDAC3E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NEJDALLPIMG"; using Fn = Fn_NEJDALLPIMG; };
    ::System::Int64 NEJDALLPIMG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGAAGLBPIFA_NEJDALLPIMG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGAAGLBPIFA_NEJDALLPIMG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AGAAGLBPIFA) == 0x28, "AGAAGLBPIFA size mismatch");
UNITYSDK_DIAG_POP
