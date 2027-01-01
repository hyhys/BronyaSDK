#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LHFKLMFLAME_ECIAEOJIOKI_OFFSET UNITYSDK_OFFSET(0xC6A7710)

namespace offsets {
struct LHFKLMFLAME_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77966u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_ECIAEOJIOKI = 0xC6A7710u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LHFKLMFLAME_TypeDefinitionIndex = 77966u;
#pragma pack(push, 1)
class LHFKLMFLAME : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ECIAEOJIOKI = ::System::String* (*)(::INBJBBGLCKJ*, const ::MethodInfo*);
    struct Hook_ECIAEOJIOKI { static constexpr ::std::uintptr_t rva = 0xC6A7710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ECIAEOJIOKI"; using Fn = Fn_ECIAEOJIOKI; };
    static ::System::String* ECIAEOJIOKI(::INBJBBGLCKJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHFKLMFLAME_ECIAEOJIOKI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::INBJBBGLCKJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHFKLMFLAME_ECIAEOJIOKI_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LHFKLMFLAME) == 0x10, "LHFKLMFLAME size mismatch");
UNITYSDK_DIAG_POP
