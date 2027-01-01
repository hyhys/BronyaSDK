#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ADDMLHHPOBC_CTOR_OFFSET UNITYSDK_OFFSET(0x1E545E80)

namespace offsets {
struct ADDMLHHPOBC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38820u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LJMNNBMALLL = 0x10u;
    static constexpr ::std::size_t kField_JCPHIHJEBMI = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E545E80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ADDMLHHPOBC_TypeDefinitionIndex = 38820u;
#pragma pack(push, 1)
class ADDMLHHPOBC : public ::Il2CppObject {
public:
    ::System::UInt32 LJMNNBMALLL; // 0x10
    ::System::UInt32 JCPHIHJEBMI; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E545E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADDMLHHPOBC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADDMLHHPOBC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ADDMLHHPOBC) == 0x18, "ADDMLHHPOBC size mismatch");
static_assert(offsetof(ADDMLHHPOBC, LJMNNBMALLL) == 0x10, "ADDMLHHPOBC.LJMNNBMALLL offset mismatch");
static_assert(offsetof(ADDMLHHPOBC, JCPHIHJEBMI) == 0x14, "ADDMLHHPOBC.JCPHIHJEBMI offset mismatch");
UNITYSDK_DIAG_POP
