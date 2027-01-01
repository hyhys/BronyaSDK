#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FFIDOBGHEDH_CTOR_OFFSET UNITYSDK_OFFSET(0x17185940)

namespace offsets {
struct FFIDOBGHEDH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57225u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OCPAACFIDMF = 0x10u;
    static constexpr ::std::size_t kField_GKDKCLMLOME = 0x18u;
    static constexpr ::std::size_t kField_PEGNLFICABO = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17185940u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FFIDOBGHEDH_TypeDefinitionIndex = 57225u;
#pragma pack(push, 1)
class FFIDOBGHEDH : public ::Il2CppObject {
public:
    ::System::String* OCPAACFIDMF; // 0x10
    ::RPG::GameCore::GameEntity* GKDKCLMLOME; // 0x18
    ::System::String* PEGNLFICABO; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17185940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFIDOBGHEDH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFIDOBGHEDH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FFIDOBGHEDH) == 0x28, "FFIDOBGHEDH size mismatch");
static_assert(offsetof(FFIDOBGHEDH, OCPAACFIDMF) == 0x10, "FFIDOBGHEDH.OCPAACFIDMF offset mismatch");
static_assert(offsetof(FFIDOBGHEDH, GKDKCLMLOME) == 0x18, "FFIDOBGHEDH.GKDKCLMLOME offset mismatch");
static_assert(offsetof(FFIDOBGHEDH, PEGNLFICABO) == 0x20, "FFIDOBGHEDH.PEGNLFICABO offset mismatch");
UNITYSDK_DIAG_POP
