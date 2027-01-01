#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ab/ABNAJNBCHNL.h"

#define JNEGGKGFHAC_CTOR_OFFSET UNITYSDK_OFFSET(0xC197FF0)
#define JNEGGKGFHAC_OPGAAFBOAAG_OFFSET UNITYSDK_OFFSET(0xC198000)

namespace offsets {
struct JNEGGKGFHAC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81643u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC197FF0u;
    static constexpr ::std::uintptr_t kRva_OPGAAFBOAAG = 0xC198000u;
    static constexpr int kSlot_OPGAAFBOAAG = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JNEGGKGFHAC_TypeDefinitionIndex = 81643u;
#pragma pack(push, 1)
class JNEGGKGFHAC : public ::ABNAJNBCHNL {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::EAGPPDDBBIM*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC197FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::EAGPPDDBBIM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNEGGKGFHAC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EAGPPDDBBIM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNEGGKGFHAC_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OPGAAFBOAAG = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OPGAAFBOAAG { static constexpr ::std::uintptr_t rva = 0xC198000u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OPGAAFBOAAG"; using Fn = Fn_OPGAAFBOAAG; };
    ::System::Boolean OPGAAFBOAAG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNEGGKGFHAC_OPGAAFBOAAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNEGGKGFHAC_OPGAAFBOAAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_OPGAAFBOAAG() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JNEGGKGFHAC) == 0x18, "JNEGGKGFHAC size mismatch");
UNITYSDK_DIAG_POP
