#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NBLIHLMDEDB_MPLPCDODCKA_OFFSET UNITYSDK_OFFSET(0xCB46EB0)

namespace offsets {
struct NBLIHLMDEDB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71632u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_MPLPCDODCKA = 0xCB46EB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NBLIHLMDEDB_TypeDefinitionIndex = 71632u;
#pragma pack(push, 1)
class NBLIHLMDEDB : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MPLPCDODCKA = ::System::Boolean (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_MPLPCDODCKA { static constexpr ::std::uintptr_t rva = 0xCB46EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPLPCDODCKA"; using Fn = Fn_MPLPCDODCKA; };
    static ::System::Boolean MPLPCDODCKA(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBLIHLMDEDB_MPLPCDODCKA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBLIHLMDEDB_MPLPCDODCKA_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NBLIHLMDEDB) == 0x10, "NBLIHLMDEDB size mismatch");
UNITYSDK_DIAG_POP
