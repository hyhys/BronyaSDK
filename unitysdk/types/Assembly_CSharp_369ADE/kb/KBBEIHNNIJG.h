#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KBBEIHNNIJG_ISPOOLABLE_OFFSET UNITYSDK_OFFSET(0xC255430)

namespace offsets {
struct KBBEIHNNIJG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76087u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_IsPoolable = 0xC255430u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KBBEIHNNIJG_TypeDefinitionIndex = 76087u;
#pragma pack(push, 1)
class KBBEIHNNIJG : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_IsPoolable = ::System::Boolean (*)(::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_IsPoolable { static constexpr ::std::uintptr_t rva = 0xC255430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPoolable"; using Fn = Fn_IsPoolable; };
    static ::System::Boolean IsPoolable(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBBEIHNNIJG_ISPOOLABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBBEIHNNIJG_ISPOOLABLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KBBEIHNNIJG) == 0x10, "KBBEIHNNIJG size mismatch");
UNITYSDK_DIAG_POP
