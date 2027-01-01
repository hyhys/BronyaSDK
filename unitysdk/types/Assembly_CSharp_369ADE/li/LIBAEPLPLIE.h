#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LIBAEPLPLIE_NEFBGDBMBNA_OFFSET UNITYSDK_OFFSET(0xC6B8E20)
#define LIBAEPLPLIE_DPPBACMBJIB_OFFSET UNITYSDK_OFFSET(0xC6B8F50)
#define LIBAEPLPLIE_EMJGKAKEPKK_OFFSET UNITYSDK_OFFSET(0xC6B8E80)

namespace offsets {
struct LIBAEPLPLIE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70274u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_NEFBGDBMBNA = 0xC6B8E20u;
    static constexpr ::std::uintptr_t kRva_DPPBACMBJIB = 0xC6B8F50u;
    static constexpr ::std::uintptr_t kRva_EMJGKAKEPKK = 0xC6B8E80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LIBAEPLPLIE_TypeDefinitionIndex = 70274u;
#pragma pack(push, 1)
class LIBAEPLPLIE : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_NEFBGDBMBNA = ::System::Boolean (*)(::MJNGPKADCCC*, const ::MethodInfo*);
    struct Hook_NEFBGDBMBNA { static constexpr ::std::uintptr_t rva = 0xC6B8E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NEFBGDBMBNA"; using Fn = Fn_NEFBGDBMBNA; };
    static ::System::Boolean NEFBGDBMBNA(::MJNGPKADCCC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIBAEPLPLIE_NEFBGDBMBNA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::MJNGPKADCCC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIBAEPLPLIE_NEFBGDBMBNA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DPPBACMBJIB = ::System::Boolean (*)(::MJNGPKADCCC*, const ::MethodInfo*);
    struct Hook_DPPBACMBJIB { static constexpr ::std::uintptr_t rva = 0xC6B8F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPPBACMBJIB"; using Fn = Fn_DPPBACMBJIB; };
    static ::System::Boolean DPPBACMBJIB(::MJNGPKADCCC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIBAEPLPLIE_DPPBACMBJIB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::MJNGPKADCCC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIBAEPLPLIE_DPPBACMBJIB_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_EMJGKAKEPKK = ::PBLOLDMAMOD* (*)(::MJNGPKADCCC*, const ::MethodInfo*);
    struct Hook_EMJGKAKEPKK { static constexpr ::std::uintptr_t rva = 0xC6B8E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EMJGKAKEPKK"; using Fn = Fn_EMJGKAKEPKK; };
    static ::PBLOLDMAMOD* EMJGKAKEPKK(::MJNGPKADCCC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIBAEPLPLIE_EMJGKAKEPKK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PBLOLDMAMOD* (*)(::MJNGPKADCCC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIBAEPLPLIE_EMJGKAKEPKK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LIBAEPLPLIE) == 0x10, "LIBAEPLPLIE size mismatch");
UNITYSDK_DIAG_POP
