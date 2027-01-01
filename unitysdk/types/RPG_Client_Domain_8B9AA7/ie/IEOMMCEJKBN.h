#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IEOMMCEJKBN_CTOR_OFFSET UNITYSDK_OFFSET(0x1E51E340)
#define IEOMMCEJKBN_AGHFPPONIEG_OFFSET UNITYSDK_OFFSET(0x1E517E80)

namespace offsets {
struct IEOMMCEJKBN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43505u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E51E340u;
    static constexpr ::std::uintptr_t kRva_AGHFPPONIEG = 0x1E517E80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IEOMMCEJKBN_TypeDefinitionIndex = 43505u;
#pragma pack(push, 1)
class IEOMMCEJKBN : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E51E340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEOMMCEJKBN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEOMMCEJKBN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AGHFPPONIEG = ::FLKLJKIEEPM* (*)(void*, const ::MethodInfo*);
    struct Hook_AGHFPPONIEG { static constexpr ::std::uintptr_t rva = 0x1E517E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AGHFPPONIEG"; using Fn = Fn_AGHFPPONIEG; };
    ::FLKLJKIEEPM* AGHFPPONIEG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEOMMCEJKBN_AGHFPPONIEG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FLKLJKIEEPM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEOMMCEJKBN_AGHFPPONIEG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IEOMMCEJKBN) == 0x10, "IEOMMCEJKBN size mismatch");
UNITYSDK_DIAG_POP
