#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JPFFLAKPKMM_CTOR_OFFSET UNITYSDK_OFFSET(0xC1D9D20)
#define JPFFLAKPKMM_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC1D9D50)
#define JPFFLAKPKMM_NKIFGEOHLBM_OFFSET UNITYSDK_OFFSET(0xC1DA570)
#define JPFFLAKPKMM_GDELEEDKCPE_OFFSET UNITYSDK_OFFSET(0xC1DA310)

namespace offsets {
struct JPFFLAKPKMM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57529u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1D9D20u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC1D9D50u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_NKIFGEOHLBM = 0xC1DA570u;
    static constexpr ::std::uintptr_t kRva_GDELEEDKCPE = 0xC1DA310u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JPFFLAKPKMM_TypeDefinitionIndex = 57529u;
#pragma pack(push, 1)
class JPFFLAKPKMM : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::PEMEHFIAHKI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1D9D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::PEMEHFIAHKI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPFFLAKPKMM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::PEMEHFIAHKI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPFFLAKPKMM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC1D9D50u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPFFLAKPKMM_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPFFLAKPKMM_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_NKIFGEOHLBM = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_NKIFGEOHLBM { static constexpr ::std::uintptr_t rva = 0xC1DA570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKIFGEOHLBM"; using Fn = Fn_NKIFGEOHLBM; };
    ::RPG::GameCore::GameEntity* NKIFGEOHLBM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPFFLAKPKMM_NKIFGEOHLBM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPFFLAKPKMM_NKIFGEOHLBM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GDELEEDKCPE = ::System::Void (*)(void*, ::NBHCDAEKHGJ*, const ::MethodInfo*);
    struct Hook_GDELEEDKCPE { static constexpr ::std::uintptr_t rva = 0xC1DA310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GDELEEDKCPE"; using Fn = Fn_GDELEEDKCPE; };
    ::System::Void GDELEEDKCPE(::NBHCDAEKHGJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPFFLAKPKMM_GDELEEDKCPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NBHCDAEKHGJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPFFLAKPKMM_GDELEEDKCPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
