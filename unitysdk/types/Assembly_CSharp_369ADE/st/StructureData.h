#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pr/PropertyDataBase.h"

#define ENVIROMENTSYSTEMV2SPACE_STRUCTUREDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x17044910)
#define ENVIROMENTSYSTEMV2SPACE_STRUCTUREDATA_EIOEKCFAIMG_OFFSET UNITYSDK_OFFSET(0x17044690)
#define ENVIROMENTSYSTEMV2SPACE_STRUCTUREDATA_FCMDLFKMBMH_OFFSET UNITYSDK_OFFSET(0x170446E0)
#define ENVIROMENTSYSTEMV2SPACE_STRUCTUREDATA_FJGJDPKCKLK_OFFSET UNITYSDK_OFFSET(0x170448B0)

namespace EnviromentSystemV2Space {
namespace offsets {
struct StructureData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51336u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_defVal = 0x28u;
    static constexpr ::std::size_t kField_AssemblyQualifiedName = 0x30u;
    static constexpr ::std::size_t kField_serializedInstance = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17044910u;
    static constexpr ::std::uintptr_t kRva_EIOEKCFAIMG = 0x17044690u;
    static constexpr int kSlot_EIOEKCFAIMG = 4;
    static constexpr ::std::uintptr_t kRva_FCMDLFKMBMH = 0x170446E0u;
    static constexpr int kSlot_FCMDLFKMBMH = 5;
    static constexpr ::std::uintptr_t kRva_FJGJDPKCKLK = 0x170448B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StructureData_TypeDefinitionIndex = 51336u;
#pragma pack(push, 1)
class StructureData : public ::EnviromentSystemV2Space::PropertyDataBase {
public:
    using MEHLDAFGIAK = ::EnviromentSystemV2Space::StructureData__MEHLDAFGIAK;
    ::EnviromentSystemV2Space::LLGKeyValuePairs* defVal; // 0x28
    ::System::String* AssemblyQualifiedName; // 0x30
    ::System::String* serializedInstance; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17044910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_STRUCTUREDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_STRUCTUREDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EIOEKCFAIMG = ::System::Boolean (*)(void*, ::EnviromentSystemV2Space::PropertyDataBase*, const ::MethodInfo*);
    struct Hook_EIOEKCFAIMG { static constexpr ::std::uintptr_t rva = 0x17044690u; static constexpr int slot = 4; static constexpr ::std::string_view name = "EIOEKCFAIMG"; using Fn = Fn_EIOEKCFAIMG; };
    ::System::Boolean EIOEKCFAIMG(::EnviromentSystemV2Space::PropertyDataBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_STRUCTUREDATA_EIOEKCFAIMG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::EnviromentSystemV2Space::PropertyDataBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_STRUCTUREDATA_EIOEKCFAIMG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_EIOEKCFAIMG(::EnviromentSystemV2Space::PropertyDataBase* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_FCMDLFKMBMH = ::GGJFAFONDHN* (*)(void*, const ::MethodInfo*);
    struct Hook_FCMDLFKMBMH { static constexpr ::std::uintptr_t rva = 0x170446E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "FCMDLFKMBMH"; using Fn = Fn_FCMDLFKMBMH; };
    ::GGJFAFONDHN* FCMDLFKMBMH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_STRUCTUREDATA_FCMDLFKMBMH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GGJFAFONDHN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_STRUCTUREDATA_FCMDLFKMBMH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::GGJFAFONDHN* CallVirtual_FCMDLFKMBMH() {
        return ::unitysdk::invoke_virtual<::GGJFAFONDHN*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_FJGJDPKCKLK = ::System::Void (*)(void*, ::EnviromentSystemV2Space::BlendingValBase*, const ::MethodInfo*);
    struct Hook_FJGJDPKCKLK { static constexpr ::std::uintptr_t rva = 0x170448B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FJGJDPKCKLK"; using Fn = Fn_FJGJDPKCKLK; };
    ::System::Void FJGJDPKCKLK(::EnviromentSystemV2Space::BlendingValBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_STRUCTUREDATA_FJGJDPKCKLK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EnviromentSystemV2Space::BlendingValBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_STRUCTUREDATA_FJGJDPKCKLK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StructureData) == 0x40, "StructureData size mismatch");
static_assert(offsetof(StructureData, defVal) == 0x28, "StructureData.defVal offset mismatch");
static_assert(offsetof(StructureData, AssemblyQualifiedName) == 0x30, "StructureData.AssemblyQualifiedName offset mismatch");
static_assert(offsetof(StructureData, serializedInstance) == 0x38, "StructureData.serializedInstance offset mismatch");
UNITYSDK_DIAG_POP
} // namespace EnviromentSystemV2Space
