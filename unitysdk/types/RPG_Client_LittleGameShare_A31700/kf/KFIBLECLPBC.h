#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KFIBLECLPBC_CTOR_OFFSET UNITYSDK_OFFSET(0x1E6D3B50)
#define KFIBLECLPBC_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x1E6D3AB0)
#define KFIBLECLPBC_IMBNGHDBDLJ_OFFSET UNITYSDK_OFFSET(0x1E6D3B80)

namespace offsets {
struct KFIBLECLPBC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39015u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E6D3B50u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x1E6D3AB0u;
    static constexpr ::std::uintptr_t kRva_IMBNGHDBDLJ = 0x1E6D3B80u;
    static constexpr int kSlot_IMBNGHDBDLJ = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KFIBLECLPBC_TypeDefinitionIndex = 39015u;
#pragma pack(push, 1)
class KFIBLECLPBC : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::RPG::GameCore::CakeRaceCoreRectTrapSelectorConfig*, ::PBGNKMMDBGD*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E6D3B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::RPG::GameCore::CakeRaceCoreRectTrapSelectorConfig* a2, ::PBGNKMMDBGD* a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFIBLECLPBC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::RPG::GameCore::CakeRaceCoreRectTrapSelectorConfig*, ::PBGNKMMDBGD*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFIBLECLPBC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::KFIBLECLPBC* (*)(::System::Int32, ::RPG::GameCore::CakeRaceCoreRectTrapSelectorConfig*, ::PBGNKMMDBGD*, ::System::Int32, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x1E6D3AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::KFIBLECLPBC* BPLPBPMEODA(::System::Int32 a1, ::RPG::GameCore::CakeRaceCoreRectTrapSelectorConfig* a2, ::PBGNKMMDBGD* a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFIBLECLPBC_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KFIBLECLPBC* (*)(::System::Int32, ::RPG::GameCore::CakeRaceCoreRectTrapSelectorConfig*, ::PBGNKMMDBGD*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFIBLECLPBC_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_IMBNGHDBDLJ = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_IMBNGHDBDLJ { static constexpr ::std::uintptr_t rva = 0x1E6D3B80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IMBNGHDBDLJ"; using Fn = Fn_IMBNGHDBDLJ; };
    ::Il2CppObject* IMBNGHDBDLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFIBLECLPBC_IMBNGHDBDLJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFIBLECLPBC_IMBNGHDBDLJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_IMBNGHDBDLJ() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
