#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ui/UIProceduralShape.h"

#define RPG_CLIENT_PROCEDURALUIIMAGE_CTOR_OFFSET UNITYSDK_OFFSET(0xF05E150)

namespace RPG::Client {
namespace offsets {
struct ProceduralUIImage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76010u;
    static constexpr ::std::size_t kSize = 0x2B0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF05E150u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ProceduralUIImage_TypeDefinitionIndex = 76010u;
#pragma pack(push, 1)
class ProceduralUIImage : public ::RPG::Client::UIProceduralShape {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF05E150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROCEDURALUIIMAGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROCEDURALUIIMAGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ProceduralUIImage) == 0x2B0, "ProceduralUIImage size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
