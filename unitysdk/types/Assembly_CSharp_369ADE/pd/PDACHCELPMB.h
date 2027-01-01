#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define PDACHCELPMB_CTOR_OFFSET UNITYSDK_OFFSET(0xD1221D0)
#define PDACHCELPMB_BKIJDOKHBLJ_OFFSET UNITYSDK_OFFSET(0xD1221E0)
#define PDACHCELPMB_IDHNJKHEBMJ_OFFSET UNITYSDK_OFFSET(0xD122520)
#define PDACHCELPMB_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD122630)

namespace offsets {
struct PDACHCELPMB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80477u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x10u;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD1221D0u;
    static constexpr ::std::uintptr_t kRva_BKIJDOKHBLJ = 0xD1221E0u;
    static constexpr int kSlot_BKIJDOKHBLJ = 4;
    static constexpr ::std::uintptr_t kRva_IDHNJKHEBMJ = 0xD122520u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD122630u;
    static constexpr int kSlot_Dispose = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PDACHCELPMB_TypeDefinitionIndex = 80477u;
#pragma pack(push, 1)
class PDACHCELPMB : public ::Il2CppObject {
public:
    ::PEEDLCHFAFL* PDENFEFCAGN; // 0x10
    ::EFODGECFLLC* FKINCGODJEP; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::EFODGECFLLC*, ::PEEDLCHFAFL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD1221D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::EFODGECFLLC* a1, ::PEEDLCHFAFL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDACHCELPMB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EFODGECFLLC*, ::PEEDLCHFAFL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDACHCELPMB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BKIJDOKHBLJ = ::System::Boolean (*)(void*, ::HIOEAKHGILF*, ::System::Int32, ::System::Int32, ::RPG::Client::LittleGame::FiveDim::SpikeTrapState, const ::MethodInfo*);
    struct Hook_BKIJDOKHBLJ { static constexpr ::std::uintptr_t rva = 0xD1221E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "BKIJDOKHBLJ"; using Fn = Fn_BKIJDOKHBLJ; };
    ::System::Boolean BKIJDOKHBLJ(::HIOEAKHGILF* a1, ::System::Int32 a2, ::System::Int32 a3, ::RPG::Client::LittleGame::FiveDim::SpikeTrapState a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDACHCELPMB_BKIJDOKHBLJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HIOEAKHGILF*, ::System::Int32, ::System::Int32, ::RPG::Client::LittleGame::FiveDim::SpikeTrapState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDACHCELPMB_BKIJDOKHBLJ_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Boolean CallVirtual_BKIJDOKHBLJ(::HIOEAKHGILF* a1, ::System::Int32 a2, ::System::Int32 a3, ::RPG::Client::LittleGame::FiveDim::SpikeTrapState a4) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3, a4);
    }
    using Fn_IDHNJKHEBMJ = ::UnityEngine::Vector3 (*)(void*, ::HIOEAKHGILF*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IDHNJKHEBMJ { static constexpr ::std::uintptr_t rva = 0xD122520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IDHNJKHEBMJ"; using Fn = Fn_IDHNJKHEBMJ; };
    ::UnityEngine::Vector3 IDHNJKHEBMJ(::HIOEAKHGILF* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDACHCELPMB_IDHNJKHEBMJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::HIOEAKHGILF*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDACHCELPMB_IDHNJKHEBMJ_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD122630u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDACHCELPMB_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDACHCELPMB_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PDACHCELPMB) == 0x20, "PDACHCELPMB size mismatch");
static_assert(offsetof(PDACHCELPMB, PDENFEFCAGN) == 0x10, "PDACHCELPMB.PDENFEFCAGN offset mismatch");
static_assert(offsetof(PDACHCELPMB, FKINCGODJEP) == 0x18, "PDACHCELPMB.FKINCGODJEP offset mismatch");
UNITYSDK_DIAG_POP
