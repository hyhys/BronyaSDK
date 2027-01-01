#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightTrailblazeGood.h"

#define RPG_CLIENT_GRIDFIGHTTRAILBLAZEJSONGOOD_CTOR_OFFSET UNITYSDK_OFFSET(0xE65CA90)
#define RPG_CLIENT_GRIDFIGHTTRAILBLAZEJSONGOOD_GET_DISPLAYTYPE_OFFSET UNITYSDK_OFFSET(0xE65CAA0)
#define RPG_CLIENT_GRIDFIGHTTRAILBLAZEJSONGOOD_GET_DISPLAYOBJ_OFFSET UNITYSDK_OFFSET(0xE65CAF0)

namespace RPG::Client {
namespace offsets {
struct GridFightTrailblazeJsonGood_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68476u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE65CA90u;
    static constexpr ::std::uintptr_t kRva_get_DisplayType = 0xE65CAA0u;
    static constexpr int kSlot_get_DisplayType = 4;
    static constexpr ::std::uintptr_t kRva_get_DisplayObj = 0xE65CAF0u;
    static constexpr int kSlot_get_DisplayObj = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightTrailblazeJsonGood_TypeDefinitionIndex = 68476u;
#pragma pack(push, 1)
class GridFightTrailblazeJsonGood : public ::RPG::Client::GridFightTrailblazeGood {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::AMNAMDLMADK*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE65CA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::AMNAMDLMADK* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAILBLAZEJSONGOOD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AMNAMDLMADK*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAILBLAZEJSONGOOD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_DisplayType = ::RPG::Client::GridFightTrailblazeGoodDisplayType (*)(void*, const ::MethodInfo*);
    struct Hook_get_DisplayType { static constexpr ::std::uintptr_t rva = 0xE65CAA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_DisplayType"; using Fn = Fn_get_DisplayType; };
    ::RPG::Client::GridFightTrailblazeGoodDisplayType get_DisplayType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAILBLAZEJSONGOOD_GET_DISPLAYTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightTrailblazeGoodDisplayType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAILBLAZEJSONGOOD_GET_DISPLAYTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::GridFightTrailblazeGoodDisplayType CallVirtual_get_DisplayType() {
        return ::unitysdk::invoke_virtual<::RPG::Client::GridFightTrailblazeGoodDisplayType>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_DisplayObj = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DisplayObj { static constexpr ::std::uintptr_t rva = 0xE65CAF0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_DisplayObj"; using Fn = Fn_get_DisplayObj; };
    ::Il2CppObject* get_DisplayObj(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAILBLAZEJSONGOOD_GET_DISPLAYOBJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAILBLAZEJSONGOOD_GET_DISPLAYOBJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_DisplayObj() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightTrailblazeJsonGood) == 0x50, "GridFightTrailblazeJsonGood size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
