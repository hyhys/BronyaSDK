#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OACFKPLKHPE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E5395A0)
#define OACFKPLKHPE_CMDEKLDALHK_OFFSET UNITYSDK_OFFSET(0x1E5394A0)
#define OACFKPLKHPE_BLFCHHCEFBH_OFFSET UNITYSDK_OFFSET(0x1E539520)

namespace offsets {
struct OACFKPLKHPE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43521u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E5395A0u;
    static constexpr ::std::uintptr_t kRva_CMDEKLDALHK = 0x1E5394A0u;
    static constexpr ::std::uintptr_t kRva_BLFCHHCEFBH = 0x1E539520u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OACFKPLKHPE_TypeDefinitionIndex = 43521u;
#pragma pack(push, 1)
class OACFKPLKHPE : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E5395A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OACFKPLKHPE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OACFKPLKHPE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CMDEKLDALHK = ::System::String* (*)(::PEKPNJMOGLC*, ::System::UInt32, ::RPG::Client::MechCraft::MechCraftPartType, const ::MethodInfo*);
    struct Hook_CMDEKLDALHK { static constexpr ::std::uintptr_t rva = 0x1E5394A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMDEKLDALHK"; using Fn = Fn_CMDEKLDALHK; };
    static ::System::String* CMDEKLDALHK(::PEKPNJMOGLC* a1, ::System::UInt32 a2, ::RPG::Client::MechCraft::MechCraftPartType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OACFKPLKHPE_CMDEKLDALHK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::PEKPNJMOGLC*, ::System::UInt32, ::RPG::Client::MechCraft::MechCraftPartType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OACFKPLKHPE_CMDEKLDALHK_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_BLFCHHCEFBH = ::Il2CppList<::System::String*>* (*)(::PEKPNJMOGLC*, ::RPG::Client::MechCraft::MechCraftAttributeType, ::System::UInt32, ::RPG::Client::MechCraft::MechCraftPartType, const ::MethodInfo*);
    struct Hook_BLFCHHCEFBH { static constexpr ::std::uintptr_t rva = 0x1E539520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLFCHHCEFBH"; using Fn = Fn_BLFCHHCEFBH; };
    static ::Il2CppList<::System::String*>* BLFCHHCEFBH(::PEKPNJMOGLC* a1, ::RPG::Client::MechCraft::MechCraftAttributeType a2, ::System::UInt32 a3, ::RPG::Client::MechCraft::MechCraftPartType a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OACFKPLKHPE_BLFCHHCEFBH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::String*>* (*)(::PEKPNJMOGLC*, ::RPG::Client::MechCraft::MechCraftAttributeType, ::System::UInt32, ::RPG::Client::MechCraft::MechCraftPartType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OACFKPLKHPE_BLFCHHCEFBH_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OACFKPLKHPE) == 0x10, "OACFKPLKHPE size mismatch");
UNITYSDK_DIAG_POP
