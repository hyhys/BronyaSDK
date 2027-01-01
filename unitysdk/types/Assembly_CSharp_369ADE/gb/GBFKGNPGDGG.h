#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GBFKGNPGDGG_CKJLCALCLDD_OFFSET UNITYSDK_OFFSET(0x17380920)
#define GBFKGNPGDGG_OPJJDLHLLJC_OFFSET UNITYSDK_OFFSET(0x17380EF0)

namespace offsets {
struct GBFKGNPGDGG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81409u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_CKJLCALCLDD = 0x17380920u;
    static constexpr ::std::uintptr_t kRva_OPJJDLHLLJC = 0x17380EF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GBFKGNPGDGG_TypeDefinitionIndex = 81409u;
#pragma pack(push, 1)
class GBFKGNPGDGG : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_CKJLCALCLDD = ::Il2CppList<::NOEOAMBCKHB*>* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CKJLCALCLDD { static constexpr ::std::uintptr_t rva = 0x17380920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKJLCALCLDD"; using Fn = Fn_CKJLCALCLDD; };
    static ::Il2CppList<::NOEOAMBCKHB*>* CKJLCALCLDD(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBFKGNPGDGG_CKJLCALCLDD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::NOEOAMBCKHB*>* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBFKGNPGDGG_CKJLCALCLDD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OPJJDLHLLJC = ::Il2CppArray<::GDGNGFLEPIM>* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OPJJDLHLLJC { static constexpr ::std::uintptr_t rva = 0x17380EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OPJJDLHLLJC"; using Fn = Fn_OPJJDLHLLJC; };
    static ::Il2CppArray<::GDGNGFLEPIM>* OPJJDLHLLJC(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBFKGNPGDGG_OPJJDLHLLJC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::GDGNGFLEPIM>* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBFKGNPGDGG_OPJJDLHLLJC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GBFKGNPGDGG) == 0x10, "GBFKGNPGDGG size mismatch");
UNITYSDK_DIAG_POP
