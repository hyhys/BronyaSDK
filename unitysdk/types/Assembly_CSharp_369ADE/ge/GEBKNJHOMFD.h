#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define GEBKNJHOMFD_CTOR_OFFSET UNITYSDK_OFFSET(0x1744EE60)
#define GEBKNJHOMFD_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x1744EE90)
#define GEBKNJHOMFD_MLFNFMIBPFP_OFFSET UNITYSDK_OFFSET(0x1744F3E0)
#define GEBKNJHOMFD_MNNFOIBHAAF_OFFSET UNITYSDK_OFFSET(0x1744F510)
#define GEBKNJHOMFD_GAOHMPDMDBJ_OFFSET UNITYSDK_OFFSET(0x1744F200)

namespace offsets {
struct GEBKNJHOMFD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57534u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1744EE60u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x1744EE90u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_MLFNFMIBPFP = 0x1744F3E0u;
    static constexpr ::std::uintptr_t kRva_MNNFOIBHAAF = 0x1744F510u;
    static constexpr ::std::uintptr_t kRva_GAOHMPDMDBJ = 0x1744F200u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GEBKNJHOMFD_TypeDefinitionIndex = 57534u;
#pragma pack(push, 1)
class GEBKNJHOMFD : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::DCMCOOMJFNC*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1744EE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::DCMCOOMJFNC* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEBKNJHOMFD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::DCMCOOMJFNC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEBKNJHOMFD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x1744EE90u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEBKNJHOMFD_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEBKNJHOMFD_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_MLFNFMIBPFP = ::System::Void (*)(void*, ::JPBMKCEONNO*, ::RPG::GameCore::GameEntityList*, const ::MethodInfo*);
    struct Hook_MLFNFMIBPFP { static constexpr ::std::uintptr_t rva = 0x1744F3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MLFNFMIBPFP"; using Fn = Fn_MLFNFMIBPFP; };
    ::System::Void MLFNFMIBPFP(::JPBMKCEONNO* a1, ::RPG::GameCore::GameEntityList* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEBKNJHOMFD_MLFNFMIBPFP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JPBMKCEONNO*, ::RPG::GameCore::GameEntityList*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEBKNJHOMFD_MLFNFMIBPFP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MNNFOIBHAAF = ::System::Void (*)(void*, ::JPBMKCEONNO*, ::RPG::GameCore::GameEntityList*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_MNNFOIBHAAF { static constexpr ::std::uintptr_t rva = 0x1744F510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNNFOIBHAAF"; using Fn = Fn_MNNFOIBHAAF; };
    ::System::Void MNNFOIBHAAF(::JPBMKCEONNO* a1, ::RPG::GameCore::GameEntityList* a2, ::RPG::GameCore::FixPoint a3, ::RPG::GameCore::FixPoint a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEBKNJHOMFD_MNNFOIBHAAF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JPBMKCEONNO*, ::RPG::GameCore::GameEntityList*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEBKNJHOMFD_MNNFOIBHAAF_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GAOHMPDMDBJ = ::System::Void (*)(void*, ::RPG::GameCore::GameEntityList*, const ::MethodInfo*);
    struct Hook_GAOHMPDMDBJ { static constexpr ::std::uintptr_t rva = 0x1744F200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GAOHMPDMDBJ"; using Fn = Fn_GAOHMPDMDBJ; };
    ::System::Void GAOHMPDMDBJ(::RPG::GameCore::GameEntityList* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEBKNJHOMFD_GAOHMPDMDBJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntityList*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEBKNJHOMFD_GAOHMPDMDBJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
