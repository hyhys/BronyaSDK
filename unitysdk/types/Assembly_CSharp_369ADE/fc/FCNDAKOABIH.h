#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FCNDAKOABIH_IICJACHLPNG_OFFSET UNITYSDK_OFFSET(0x17106410)

namespace offsets {
struct FCNDAKOABIH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55893u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_KHEDFLAEHLP = 0x23610u;
    static constexpr ::std::uintptr_t kRva_IICJACHLPNG = 0x17106410u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FCNDAKOABIH_TypeDefinitionIndex = 55893u;
#pragma pack(push, 1)
class FCNDAKOABIH : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::GameCore::MultithreadConfig** StaticGet_KHEDFLAEHLP() noexcept {
        return reinterpret_cast<::RPG::GameCore::MultithreadConfig**>(::Il2CppClass::GetStaticFieldFromIndex(FCNDAKOABIH_TypeDefinitionIndex, 0x23610u));
    }
    using Fn_IICJACHLPNG = ::RPG::GameCore::ThreadTaskConfig* (*)(::RPG::GameCore::ThreadTaskType, const ::MethodInfo*);
    struct Hook_IICJACHLPNG { static constexpr ::std::uintptr_t rva = 0x17106410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IICJACHLPNG"; using Fn = Fn_IICJACHLPNG; };
    static ::RPG::GameCore::ThreadTaskConfig* IICJACHLPNG(::RPG::GameCore::ThreadTaskType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCNDAKOABIH_IICJACHLPNG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ThreadTaskConfig* (*)(::RPG::GameCore::ThreadTaskType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCNDAKOABIH_IICJACHLPNG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FCNDAKOABIH) == 0x10, "FCNDAKOABIH size mismatch");
UNITYSDK_DIAG_POP
