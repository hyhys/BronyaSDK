#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mi/MissionKind.h"

#define POBPAPGHKLD_CTOR_OFFSET UNITYSDK_OFFSET(0xD4B6750)

namespace offsets {
struct POBPAPGHKLD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69295u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BPINLJHDPKH = 0x10u;
    static constexpr ::std::size_t kField_KAPIKEEGEPA = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD4B6750u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t POBPAPGHKLD_TypeDefinitionIndex = 69295u;
#pragma pack(push, 1)
class POBPAPGHKLD : public ::Il2CppObject {
public:
    ::System::UInt32 BPINLJHDPKH; // 0x10
    ::RPG::Client::MissionKind KAPIKEEGEPA; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD4B6750u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POBPAPGHKLD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POBPAPGHKLD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(POBPAPGHKLD) == 0x18, "POBPAPGHKLD size mismatch");
static_assert(offsetof(POBPAPGHKLD, BPINLJHDPKH) == 0x10, "POBPAPGHKLD.BPINLJHDPKH offset mismatch");
static_assert(offsetof(POBPAPGHKLD, KAPIKEEGEPA) == 0x14, "POBPAPGHKLD.KAPIKEEGEPA offset mismatch");
UNITYSDK_DIAG_POP
