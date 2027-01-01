#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ECLHDOFPLBH_CTOR_OFFSET UNITYSDK_OFFSET(0x1522F690)
#define ECLHDOFPLBH_BOJFECOMNJP_OFFSET UNITYSDK_OFFSET(0x1522F480)

namespace offsets {
struct ECLHDOFPLBH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65242u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PFBKNEFKOLB = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1522F690u;
    static constexpr ::std::uintptr_t kRva_BOJFECOMNJP = 0x1522F480u;
    static constexpr int kSlot_BOJFECOMNJP = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ECLHDOFPLBH_TypeDefinitionIndex = 65242u;
#pragma pack(push, 1)
class ECLHDOFPLBH : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::Il2CppObject*, ::RPG::GameCore::ServantSkillRowData*>* PFBKNEFKOLB; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1522F690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECLHDOFPLBH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECLHDOFPLBH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BOJFECOMNJP = ::RPG::GameCore::ICharacterSkillRowData* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BOJFECOMNJP { static constexpr ::std::uintptr_t rva = 0x1522F480u; static constexpr int slot = 4; static constexpr ::std::string_view name = "BOJFECOMNJP"; using Fn = Fn_BOJFECOMNJP; };
    ::RPG::GameCore::ICharacterSkillRowData* BOJFECOMNJP(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECLHDOFPLBH_BOJFECOMNJP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ICharacterSkillRowData* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECLHDOFPLBH_BOJFECOMNJP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::RPG::GameCore::ICharacterSkillRowData* CallVirtual_BOJFECOMNJP(::System::UInt32 a1, ::System::UInt32 a2) {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::ICharacterSkillRowData*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ECLHDOFPLBH) == 0x18, "ECLHDOFPLBH size mismatch");
static_assert(offsetof(ECLHDOFPLBH, PFBKNEFKOLB) == 0x10, "ECLHDOFPLBH.PFBKNEFKOLB offset mismatch");
UNITYSDK_DIAG_POP
