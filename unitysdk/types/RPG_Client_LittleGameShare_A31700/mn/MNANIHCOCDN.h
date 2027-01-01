#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MNANIHCOCDN_CTOR_OFFSET UNITYSDK_OFFSET(0x1E714EC0)
#define MNANIHCOCDN_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x1E714E20)
#define MNANIHCOCDN_IMBNGHDBDLJ_OFFSET UNITYSDK_OFFSET(0x1E714F70)

namespace offsets {
struct MNANIHCOCDN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39022u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BIOIJEPMLCG = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E714EC0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x1E714E20u;
    static constexpr ::std::uintptr_t kRva_IMBNGHDBDLJ = 0x1E714F70u;
    static constexpr int kSlot_IMBNGHDBDLJ = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MNANIHCOCDN_TypeDefinitionIndex = 39022u;
#pragma pack(push, 1)
class MNANIHCOCDN : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::Il2CppList<::IFBFJDCECML*>* BIOIJEPMLCG; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::RPG::GameCore::CakeRaceNearRowsSelectorConfig*, ::PBGNKMMDBGD*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E714EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::RPG::GameCore::CakeRaceNearRowsSelectorConfig* a2, ::PBGNKMMDBGD* a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNANIHCOCDN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::RPG::GameCore::CakeRaceNearRowsSelectorConfig*, ::PBGNKMMDBGD*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNANIHCOCDN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::MNANIHCOCDN* (*)(::System::Int32, ::RPG::GameCore::CakeRaceNearRowsSelectorConfig*, ::PBGNKMMDBGD*, ::System::Int32, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x1E714E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::MNANIHCOCDN* BPLPBPMEODA(::System::Int32 a1, ::RPG::GameCore::CakeRaceNearRowsSelectorConfig* a2, ::PBGNKMMDBGD* a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNANIHCOCDN_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MNANIHCOCDN* (*)(::System::Int32, ::RPG::GameCore::CakeRaceNearRowsSelectorConfig*, ::PBGNKMMDBGD*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNANIHCOCDN_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_IMBNGHDBDLJ = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_IMBNGHDBDLJ { static constexpr ::std::uintptr_t rva = 0x1E714F70u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IMBNGHDBDLJ"; using Fn = Fn_IMBNGHDBDLJ; };
    ::Il2CppObject* IMBNGHDBDLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNANIHCOCDN_IMBNGHDBDLJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNANIHCOCDN_IMBNGHDBDLJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_IMBNGHDBDLJ() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MNANIHCOCDN) == 0x30, "MNANIHCOCDN size mismatch");
static_assert(offsetof(MNANIHCOCDN, BIOIJEPMLCG) == 0x28, "MNANIHCOCDN.BIOIJEPMLCG offset mismatch");
UNITYSDK_DIAG_POP
