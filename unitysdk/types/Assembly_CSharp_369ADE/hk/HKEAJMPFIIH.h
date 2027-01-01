#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HKEAJMPFIIH_MNGGAOFNGIP_OFFSET UNITYSDK_OFFSET(0x1780DDD0)

namespace offsets {
struct HKEAJMPFIIH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58680u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_MNGGAOFNGIP = 0x1780DDD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HKEAJMPFIIH_TypeDefinitionIndex = 58680u;
#pragma pack(push, 1)
class HKEAJMPFIIH : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MNGGAOFNGIP = ::System::Boolean (*)(::RPG::GameCore::BoolEx, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MNGGAOFNGIP { static constexpr ::std::uintptr_t rva = 0x1780DDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNGGAOFNGIP"; using Fn = Fn_MNGGAOFNGIP; };
    static ::System::Boolean MNGGAOFNGIP(::RPG::GameCore::BoolEx a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKEAJMPFIIH_MNGGAOFNGIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::BoolEx, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKEAJMPFIIH_MNGGAOFNGIP_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HKEAJMPFIIH) == 0x10, "HKEAJMPFIIH size mismatch");
UNITYSDK_DIAG_POP
