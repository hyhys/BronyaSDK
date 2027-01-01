#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HGOGDMAAGKJ_GJKMEONPKBC_OFFSET UNITYSDK_OFFSET(0x17772AA0)
#define HGOGDMAAGKJ_LHAHLKGOCMA_OFFSET UNITYSDK_OFFSET(0x17772B90)

namespace offsets {
struct HGOGDMAAGKJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58312u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GJKMEONPKBC = 0x17772AA0u;
    static constexpr ::std::uintptr_t kRva_LHAHLKGOCMA = 0x17772B90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HGOGDMAAGKJ_TypeDefinitionIndex = 58312u;
#pragma pack(push, 1)
class HGOGDMAAGKJ : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GJKMEONPKBC = ::OOCCBMLAELL* (*)(::RPG::GameCore::TaskContext*, const ::MethodInfo*);
    struct Hook_GJKMEONPKBC { static constexpr ::std::uintptr_t rva = 0x17772AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GJKMEONPKBC"; using Fn = Fn_GJKMEONPKBC; };
    static ::OOCCBMLAELL* GJKMEONPKBC(::RPG::GameCore::TaskContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGOGDMAAGKJ_GJKMEONPKBC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OOCCBMLAELL* (*)(::RPG::GameCore::TaskContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGOGDMAAGKJ_GJKMEONPKBC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LHAHLKGOCMA = ::BJHMBGLPOLB* (*)(::RPG::GameCore::TaskContext*, const ::MethodInfo*);
    struct Hook_LHAHLKGOCMA { static constexpr ::std::uintptr_t rva = 0x17772B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHAHLKGOCMA"; using Fn = Fn_LHAHLKGOCMA; };
    static ::BJHMBGLPOLB* LHAHLKGOCMA(::RPG::GameCore::TaskContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGOGDMAAGKJ_LHAHLKGOCMA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BJHMBGLPOLB* (*)(::RPG::GameCore::TaskContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGOGDMAAGKJ_LHAHLKGOCMA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HGOGDMAAGKJ) == 0x10, "HGOGDMAAGKJ size mismatch");
UNITYSDK_DIAG_POP
