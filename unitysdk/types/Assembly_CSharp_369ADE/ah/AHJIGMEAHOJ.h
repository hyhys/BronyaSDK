#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AHJIGMEAHOJ_AKJABINEGDJ_OFFSET UNITYSDK_OFFSET(0xF58CAD0)
#define AHJIGMEAHOJ_AKJABINEGDJ_OFFSET_2 UNITYSDK_OFFSET(0xF58CBB0)

namespace offsets {
struct AHJIGMEAHOJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82808u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_AKJABINEGDJ = 0xF58CAD0u;
    static constexpr ::std::uintptr_t kRva_AKJABINEGDJ_2 = 0xF58CBB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AHJIGMEAHOJ_TypeDefinitionIndex = 82808u;
#pragma pack(push, 1)
class AHJIGMEAHOJ : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_AKJABINEGDJ = ::Il2CppList<::JHOAKGIMBNL>* (*)(::RPG::GameCore::BangbooVsChenlingDialogConfig*, const ::MethodInfo*);
    struct Hook_AKJABINEGDJ { static constexpr ::std::uintptr_t rva = 0xF58CAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKJABINEGDJ"; using Fn = Fn_AKJABINEGDJ; };
    static ::Il2CppList<::JHOAKGIMBNL>* AKJABINEGDJ(::RPG::GameCore::BangbooVsChenlingDialogConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHJIGMEAHOJ_AKJABINEGDJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::JHOAKGIMBNL>* (*)(::RPG::GameCore::BangbooVsChenlingDialogConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHJIGMEAHOJ_AKJABINEGDJ_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AKJABINEGDJ_2 = ::Il2CppList<::JHOAKGIMBNL>* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AKJABINEGDJ_2 { static constexpr ::std::uintptr_t rva = 0xF58CBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKJABINEGDJ"; using Fn = Fn_AKJABINEGDJ_2; };
    static ::Il2CppList<::JHOAKGIMBNL>* AKJABINEGDJ_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHJIGMEAHOJ_AKJABINEGDJ_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::JHOAKGIMBNL>* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHJIGMEAHOJ_AKJABINEGDJ_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AHJIGMEAHOJ) == 0x10, "AHJIGMEAHOJ size mismatch");
UNITYSDK_DIAG_POP
