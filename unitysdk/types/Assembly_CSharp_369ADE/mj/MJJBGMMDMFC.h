#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/StringHash.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define MJJBGMMDMFC_CTOR_OFFSET UNITYSDK_OFFSET(0xC9B3970)
#define MJJBGMMDMFC_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC9B3A50)
#define MJJBGMMDMFC_KILJOMKAMMM_OFFSET UNITYSDK_OFFSET(0xC9B4280)
#define MJJBGMMDMFC_DKBCIEFDJEO_OFFSET UNITYSDK_OFFSET(0xC9B3B60)

namespace offsets {
struct MJJBGMMDMFC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57778u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DIJHOMCLPEG = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC9B3970u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC9B3A50u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_KILJOMKAMMM = 0xC9B4280u;
    static constexpr ::std::uintptr_t kRva_DKBCIEFDJEO = 0xC9B3B60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MJJBGMMDMFC_TypeDefinitionIndex = 57778u;
#pragma pack(push, 1)
class MJJBGMMDMFC : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::RPG::GameCore::StringHash DIJHOMCLPEG; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SetDynamicValueByRandom*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC9B3970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::SetDynamicValueByRandom* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJJBGMMDMFC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SetDynamicValueByRandom*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJJBGMMDMFC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC9B3A50u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJJBGMMDMFC_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJJBGMMDMFC_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_KILJOMKAMMM = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_KILJOMKAMMM { static constexpr ::std::uintptr_t rva = 0xC9B4280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KILJOMKAMMM"; using Fn = Fn_KILJOMKAMMM; };
    ::RPG::GameCore::FixPoint KILJOMKAMMM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJJBGMMDMFC_KILJOMKAMMM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJJBGMMDMFC_KILJOMKAMMM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DKBCIEFDJEO = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_DKBCIEFDJEO { static constexpr ::std::uintptr_t rva = 0xC9B3B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKBCIEFDJEO"; using Fn = Fn_DKBCIEFDJEO; };
    ::RPG::GameCore::FixPoint DKBCIEFDJEO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJJBGMMDMFC_DKBCIEFDJEO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJJBGMMDMFC_DKBCIEFDJEO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MJJBGMMDMFC) == 0x30, "MJJBGMMDMFC size mismatch");
static_assert(offsetof(MJJBGMMDMFC, DIJHOMCLPEG) == 0x28, "MJJBGMMDMFC.DIJHOMCLPEG offset mismatch");
UNITYSDK_DIAG_POP
