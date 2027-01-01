#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/co/COBBNCGDBKN.h"

#define NGJMKABFEJE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E975480)

namespace offsets {
struct NGJMKABFEJE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43887u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JOGBJGIHBLO = 0x10u;
    static constexpr ::std::size_t kField_MFBICPOIEFL = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E975480u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NGJMKABFEJE_TypeDefinitionIndex = 43887u;
#pragma pack(push, 1)
class NGJMKABFEJE : public ::Il2CppObject {
public:
    ::COBBNCGDBKN JOGBJGIHBLO; // 0x10
    ::COBBNCGDBKN MFBICPOIEFL; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E975480u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGJMKABFEJE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGJMKABFEJE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NGJMKABFEJE) == 0x18, "NGJMKABFEJE size mismatch");
static_assert(offsetof(NGJMKABFEJE, JOGBJGIHBLO) == 0x10, "NGJMKABFEJE.JOGBJGIHBLO offset mismatch");
static_assert(offsetof(NGJMKABFEJE, MFBICPOIEFL) == 0x14, "NGJMKABFEJE.MFBICPOIEFL offset mismatch");
UNITYSDK_DIAG_POP
