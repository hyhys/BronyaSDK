#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FOGLGMMIMFK_CTOR_OFFSET UNITYSDK_OFFSET(0x173141F0)
#define FOGLGMMIMFK_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x17313DD0)
#define FOGLGMMIMFK_BPLPBPMEODA_OFFSET_2 UNITYSDK_OFFSET(0x17314040)

namespace offsets {
struct FOGLGMMIMFK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69110u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x173141F0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x17313DD0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA_2 = 0x17314040u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FOGLGMMIMFK_TypeDefinitionIndex = 69110u;
#pragma pack(push, 1)
class FOGLGMMIMFK : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x173141F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOGLGMMIMFK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOGLGMMIMFK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::IBGEIKMLIFK* (*)(::Il2CppArray<::BLFLMBHILEO*>*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x17313DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::IBGEIKMLIFK* BPLPBPMEODA(::Il2CppArray<::BLFLMBHILEO*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOGLGMMIMFK_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IBGEIKMLIFK* (*)(::Il2CppArray<::BLFLMBHILEO*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOGLGMMIMFK_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA_2 = ::IBGEIKMLIFK* (*)(::RPG::GameCore::MatchThreeV2ConditionType, ::System::String*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA_2 { static constexpr ::std::uintptr_t rva = 0x17314040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA_2; };
    static ::IBGEIKMLIFK* BPLPBPMEODA_2(::RPG::GameCore::MatchThreeV2ConditionType a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOGLGMMIMFK_BPLPBPMEODA_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IBGEIKMLIFK* (*)(::RPG::GameCore::MatchThreeV2ConditionType, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOGLGMMIMFK_BPLPBPMEODA_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FOGLGMMIMFK) == 0x10, "FOGLGMMIMFK size mismatch");
UNITYSDK_DIAG_POP
