#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DNLGLOEJLBN_CFEEHOEFHHO_OFFSET UNITYSDK_OFFSET(0x13E85A70)
#define DNLGLOEJLBN_IKNMBGBHGIJ_OFFSET UNITYSDK_OFFSET(0x13E85BF0)

namespace offsets {
struct DNLGLOEJLBN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72143u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_CFEEHOEFHHO = 0x13E85A70u;
    static constexpr ::std::uintptr_t kRva_IKNMBGBHGIJ = 0x13E85BF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DNLGLOEJLBN_TypeDefinitionIndex = 72143u;
#pragma pack(push, 1)
class DNLGLOEJLBN : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_CFEEHOEFHHO = ::System::Boolean (*)(::ADDNEJFFFJB*, ::UnityEngine::RectTransform*, ::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook_CFEEHOEFHHO { static constexpr ::std::uintptr_t rva = 0x13E85A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFEEHOEFHHO"; using Fn = Fn_CFEEHOEFHHO; };
    static ::System::Boolean CFEEHOEFHHO(::ADDNEJFFFJB* a1, ::UnityEngine::RectTransform* a2, ::UnityEngine::RectTransform* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNLGLOEJLBN_CFEEHOEFHHO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::ADDNEJFFFJB*, ::UnityEngine::RectTransform*, ::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNLGLOEJLBN_CFEEHOEFHHO_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_IKNMBGBHGIJ = ::System::Boolean (*)(::ADDNEJFFFJB*, ::UnityEngine::RectTransform*, ::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook_IKNMBGBHGIJ { static constexpr ::std::uintptr_t rva = 0x13E85BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKNMBGBHGIJ"; using Fn = Fn_IKNMBGBHGIJ; };
    static ::System::Boolean IKNMBGBHGIJ(::ADDNEJFFFJB* a1, ::UnityEngine::RectTransform* a2, ::UnityEngine::RectTransform* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNLGLOEJLBN_IKNMBGBHGIJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::ADDNEJFFFJB*, ::UnityEngine::RectTransform*, ::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNLGLOEJLBN_IKNMBGBHGIJ_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DNLGLOEJLBN) == 0x10, "DNLGLOEJLBN size mismatch");
UNITYSDK_DIAG_POP
