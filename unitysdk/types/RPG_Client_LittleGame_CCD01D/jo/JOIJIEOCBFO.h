#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JOIJIEOCBFO_MIJGMJAHHDO_OFFSET UNITYSDK_OFFSET(0x1E8A99C0)
#define JOIJIEOCBFO_FHAFHANKIJL_OFFSET UNITYSDK_OFFSET(0x1E8A9C00)

namespace offsets {
struct JOIJIEOCBFO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44525u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_MIJGMJAHHDO = 0x1E8A99C0u;
    static constexpr ::std::uintptr_t kRva_FHAFHANKIJL = 0x1E8A9C00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JOIJIEOCBFO_TypeDefinitionIndex = 44525u;
#pragma pack(push, 1)
class JOIJIEOCBFO : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MIJGMJAHHDO = ::Il2CppArray<::RPG::Client::LittleGame::RoadRash::RoadRashAbilityValueModifer*>* (*)(::Il2CppArray<::RPG::Client::RoadRashGameAbilityValueModifer*>*, const ::MethodInfo*);
    struct Hook_MIJGMJAHHDO { static constexpr ::std::uintptr_t rva = 0x1E8A99C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MIJGMJAHHDO"; using Fn = Fn_MIJGMJAHHDO; };
    static ::Il2CppArray<::RPG::Client::LittleGame::RoadRash::RoadRashAbilityValueModifer*>* MIJGMJAHHDO(::Il2CppArray<::RPG::Client::RoadRashGameAbilityValueModifer*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOIJIEOCBFO_MIJGMJAHHDO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::Client::LittleGame::RoadRash::RoadRashAbilityValueModifer*>* (*)(::Il2CppArray<::RPG::Client::RoadRashGameAbilityValueModifer*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOIJIEOCBFO_MIJGMJAHHDO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FHAFHANKIJL = ::System::Single (*)(::System::Single, ::Il2CppArray<::RPG::Client::LittleGame::RoadRash::RoadRashAbilityValueModifer*>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FHAFHANKIJL { static constexpr ::std::uintptr_t rva = 0x1E8A9C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHAFHANKIJL"; using Fn = Fn_FHAFHANKIJL; };
    static ::System::Single FHAFHANKIJL(::System::Single a1, ::Il2CppArray<::RPG::Client::LittleGame::RoadRash::RoadRashAbilityValueModifer*>* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOIJIEOCBFO_FHAFHANKIJL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::Il2CppArray<::RPG::Client::LittleGame::RoadRash::RoadRashAbilityValueModifer*>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOIJIEOCBFO_FHAFHANKIJL_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JOIJIEOCBFO) == 0x10, "JOIJIEOCBFO size mismatch");
UNITYSDK_DIAG_POP
