#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OICGLEFNHJE_CTOR_OFFSET UNITYSDK_OFFSET(0xCF5C550)
#define OICGLEFNHJE_INLDCKEONBL_OFFSET UNITYSDK_OFFSET(0xCF5C3F0)

namespace offsets {
struct OICGLEFNHJE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76094u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF5C550u;
    static constexpr ::std::uintptr_t kRva_INLDCKEONBL = 0xCF5C3F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OICGLEFNHJE_TypeDefinitionIndex = 76094u;
#pragma pack(push, 1)
class OICGLEFNHJE : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF5C550u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OICGLEFNHJE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OICGLEFNHJE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_INLDCKEONBL = ::OHDDNNJKFID* (*)(::HDEPIHNOOHF*, const ::MethodInfo*);
    struct Hook_INLDCKEONBL { static constexpr ::std::uintptr_t rva = 0xCF5C3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INLDCKEONBL"; using Fn = Fn_INLDCKEONBL; };
    static ::OHDDNNJKFID* INLDCKEONBL(::HDEPIHNOOHF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OICGLEFNHJE_INLDCKEONBL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OHDDNNJKFID* (*)(::HDEPIHNOOHF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OICGLEFNHJE_INLDCKEONBL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OICGLEFNHJE) == 0x10, "OICGLEFNHJE size mismatch");
UNITYSDK_DIAG_POP
