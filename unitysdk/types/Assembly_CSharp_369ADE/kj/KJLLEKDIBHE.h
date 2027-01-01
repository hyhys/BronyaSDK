#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/re/RegionType.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/sh/ShapeType.h"

#define KJLLEKDIBHE_CTOR_OFFSET UNITYSDK_OFFSET(0xC3ECD00)

namespace offsets {
struct KJLLEKDIBHE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50857u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Transform = 0x10u;
    static constexpr ::std::size_t kField_RouteNodes = 0x18u;
    static constexpr ::std::size_t kField_Polish = 0x20u;
    static constexpr ::std::size_t kField_Id = 0x28u;
    static constexpr ::std::size_t kField_Description = 0x30u;
    static constexpr ::std::size_t kField_Name = 0x38u;
    static constexpr ::std::size_t kField_Polygon = 0x40u;
    static constexpr ::std::size_t kField_Connectors = 0x48u;
    static constexpr ::std::size_t kField_ChildrenRegions = 0x50u;
    static constexpr ::std::size_t kField_Meta = 0x58u;
    static constexpr ::std::size_t kField_InternalPaths = 0x60u;
    static constexpr ::std::size_t kField_Size = 0x68u;
    static constexpr ::std::size_t kField_Shape = 0x70u;
    static constexpr ::std::size_t kField_Type = 0x74u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC3ECD00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KJLLEKDIBHE_TypeDefinitionIndex = 50857u;
#pragma pack(push, 1)
class KJLLEKDIBHE : public ::Il2CppObject {
public:
    ::CCHBEOBCCCP* Transform; // 0x10
    ::Il2CppList<::GHMBKJFBPII*>* RouteNodes; // 0x18
    ::MDCLPDPECFC* Polish; // 0x20
    ::System::String* Id; // 0x28
    ::System::String* Description; // 0x30
    ::System::String* Name; // 0x38
    ::Il2CppArray<::Il2CppArray<::System::Single>*>* Polygon; // 0x40
    ::Il2CppList<::CBAJOJJBMMA*>* Connectors; // 0x48
    ::Il2CppList<::KJLLEKDIBHE*>* ChildrenRegions; // 0x50
    ::AMBNKDFFEKK* Meta; // 0x58
    ::Il2CppList<::IJMLKBLCLGH*>* InternalPaths; // 0x60
    ::Il2CppArray<::System::Single>* Size; // 0x68
    ::RPGTools::LDWhiteBox::ShapeType Shape; // 0x70
    ::RPGTools::LDWhiteBox::RegionType Type; // 0x74
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC3ECD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJLLEKDIBHE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJLLEKDIBHE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KJLLEKDIBHE) == 0x78, "KJLLEKDIBHE size mismatch");
static_assert(offsetof(KJLLEKDIBHE, Transform) == 0x10, "KJLLEKDIBHE.Transform offset mismatch");
static_assert(offsetof(KJLLEKDIBHE, RouteNodes) == 0x18, "KJLLEKDIBHE.RouteNodes offset mismatch");
static_assert(offsetof(KJLLEKDIBHE, Polish) == 0x20, "KJLLEKDIBHE.Polish offset mismatch");
static_assert(offsetof(KJLLEKDIBHE, Id) == 0x28, "KJLLEKDIBHE.Id offset mismatch");
static_assert(offsetof(KJLLEKDIBHE, Description) == 0x30, "KJLLEKDIBHE.Description offset mismatch");
static_assert(offsetof(KJLLEKDIBHE, Name) == 0x38, "KJLLEKDIBHE.Name offset mismatch");
static_assert(offsetof(KJLLEKDIBHE, Polygon) == 0x40, "KJLLEKDIBHE.Polygon offset mismatch");
static_assert(offsetof(KJLLEKDIBHE, Connectors) == 0x48, "KJLLEKDIBHE.Connectors offset mismatch");
static_assert(offsetof(KJLLEKDIBHE, ChildrenRegions) == 0x50, "KJLLEKDIBHE.ChildrenRegions offset mismatch");
static_assert(offsetof(KJLLEKDIBHE, Meta) == 0x58, "KJLLEKDIBHE.Meta offset mismatch");
static_assert(offsetof(KJLLEKDIBHE, InternalPaths) == 0x60, "KJLLEKDIBHE.InternalPaths offset mismatch");
static_assert(offsetof(KJLLEKDIBHE, Size) == 0x68, "KJLLEKDIBHE.Size offset mismatch");
static_assert(offsetof(KJLLEKDIBHE, Shape) == 0x70, "KJLLEKDIBHE.Shape offset mismatch");
static_assert(offsetof(KJLLEKDIBHE, Type) == 0x74, "KJLLEKDIBHE.Type offset mismatch");
UNITYSDK_DIAG_POP
