#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define AMDCLHOBPKB_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x17091C90)
#define AMDCLHOBPKB_BPLPBPMEODA_OFFSET_2 UNITYSDK_OFFSET(0x17091D20)
#define AMDCLHOBPKB_BPLPBPMEODA_OFFSET_3 UNITYSDK_OFFSET(0x17091DA0)

namespace offsets {
struct AMDCLHOBPKB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77981u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x17091C90u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA_2 = 0x17091D20u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA_3 = 0x17091DA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AMDCLHOBPKB_TypeDefinitionIndex = 77981u;
#pragma pack(push, 1)
class AMDCLHOBPKB : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_BPLPBPMEODA = ::RPG::Client::NavMap::ITrackPointInfo* (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x17091C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::RPG::Client::NavMap::ITrackPointInfo* BPLPBPMEODA(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMDCLHOBPKB_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::NavMap::ITrackPointInfo* (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMDCLHOBPKB_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_BPLPBPMEODA_2 = ::RPG::Client::NavMap::ITrackPointInfo* (*)(::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA_2 { static constexpr ::std::uintptr_t rva = 0x17091D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA_2; };
    static ::RPG::Client::NavMap::ITrackPointInfo* BPLPBPMEODA_2(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMDCLHOBPKB_BPLPBPMEODA_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::NavMap::ITrackPointInfo* (*)(::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMDCLHOBPKB_BPLPBPMEODA_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA_3 = ::RPG::Client::NavMap::ITrackPointInfo* (*)(::UnityEngine::Vector3, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA_3 { static constexpr ::std::uintptr_t rva = 0x17091DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA_3; };
    static ::RPG::Client::NavMap::ITrackPointInfo* BPLPBPMEODA_3(::UnityEngine::Vector3 a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMDCLHOBPKB_BPLPBPMEODA_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::NavMap::ITrackPointInfo* (*)(::UnityEngine::Vector3, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMDCLHOBPKB_BPLPBPMEODA_OFFSET_3);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AMDCLHOBPKB) == 0x10, "AMDCLHOBPKB size mismatch");
UNITYSDK_DIAG_POP
