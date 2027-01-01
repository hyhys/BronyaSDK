#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/co/ComicDessertDeviceId.h"

#define DJBJIKALEFM_CTOR_OFFSET UNITYSDK_OFFSET(0x11016270)
#define DJBJIKALEFM_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x11016280)

namespace offsets {
struct DJBJIKALEFM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78323u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NAOOPJJJDJL = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x11016270u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x11016280u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DJBJIKALEFM_TypeDefinitionIndex = 78323u;
#pragma pack(push, 1)
class DJBJIKALEFM : public ::Il2CppObject {
public:
    ::OLKIGNMJDMA* NAOOPJJJDJL; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::OLKIGNMJDMA*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x11016270u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::OLKIGNMJDMA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJBJIKALEFM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OLKIGNMJDMA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJBJIKALEFM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::ALKIDFGNGAH* (*)(void*, ::RPG::Client::ComicDessert::ComicDessertDeviceId, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x11016280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::ALKIDFGNGAH* BPLPBPMEODA(::RPG::Client::ComicDessert::ComicDessertDeviceId a1, ::System::UInt32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJBJIKALEFM_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ALKIDFGNGAH* (*)(void*, ::RPG::Client::ComicDessert::ComicDessertDeviceId, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJBJIKALEFM_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DJBJIKALEFM) == 0x18, "DJBJIKALEFM size mismatch");
static_assert(offsetof(DJBJIKALEFM, NAOOPJJJDJL) == 0x10, "DJBJIKALEFM.NAOOPJJJDJL offset mismatch");
UNITYSDK_DIAG_POP
