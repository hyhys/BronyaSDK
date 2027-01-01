#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LJJOFAOLODC_GGONIAJBNND_CTOR_OFFSET UNITYSDK_OFFSET(0xC71C080)

namespace offsets {
struct LJJOFAOLODC__GGONIAJBNND_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75547u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GDHMONNJFIM = 0x10u;
    static constexpr ::std::size_t kField_ANHEGDAFFJC = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC71C080u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LJJOFAOLODC__GGONIAJBNND_TypeDefinitionIndex = 75547u;
#pragma pack(push, 1)
class LJJOFAOLODC__GGONIAJBNND : public ::Il2CppObject {
public:
    ::AFOPMEOBPCM* GDHMONNJFIM; // 0x10
    ::KOAOAKKCCPK* ANHEGDAFFJC; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC71C080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJJOFAOLODC_GGONIAJBNND_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJJOFAOLODC_GGONIAJBNND_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LJJOFAOLODC__GGONIAJBNND) == 0x20, "LJJOFAOLODC__GGONIAJBNND size mismatch");
static_assert(offsetof(LJJOFAOLODC__GGONIAJBNND, GDHMONNJFIM) == 0x10, "LJJOFAOLODC__GGONIAJBNND.GDHMONNJFIM offset mismatch");
static_assert(offsetof(LJJOFAOLODC__GGONIAJBNND, ANHEGDAFFJC) == 0x18, "LJJOFAOLODC__GGONIAJBNND.ANHEGDAFFJC offset mismatch");
UNITYSDK_DIAG_POP
