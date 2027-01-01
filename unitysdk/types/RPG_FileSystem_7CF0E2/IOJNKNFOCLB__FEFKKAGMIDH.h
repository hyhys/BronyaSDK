#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IOJNKNFOCLB_FEFKKAGMIDH_EDFDIKELADA_OFFSET UNITYSDK_OFFSET(0x1EC93F70)

namespace offsets {
struct IOJNKNFOCLB__FEFKKAGMIDH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45649u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_EDFDIKELADA = 0x1EC93F70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IOJNKNFOCLB__FEFKKAGMIDH_TypeDefinitionIndex = 45649u;
#pragma pack(push, 1)
class IOJNKNFOCLB__FEFKKAGMIDH : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_EDFDIKELADA = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_EDFDIKELADA { static constexpr ::std::uintptr_t rva = 0x1EC93F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDFDIKELADA"; using Fn = Fn_EDFDIKELADA; };
    static ::System::String* EDFDIKELADA(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOJNKNFOCLB_FEFKKAGMIDH_EDFDIKELADA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOJNKNFOCLB_FEFKKAGMIDH_EDFDIKELADA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IOJNKNFOCLB__FEFKKAGMIDH) == 0x10, "IOJNKNFOCLB__FEFKKAGMIDH size mismatch");
UNITYSDK_DIAG_POP
