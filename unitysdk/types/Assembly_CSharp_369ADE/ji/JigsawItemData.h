#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ji/JigsawItemDirection.h"

#define RPG_CLIENT_PROP_JIGSAWITEMDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF11CE10)

namespace RPG::Client::Prop {
namespace offsets {
struct JigsawItemData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83287u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_x = 0x10u;
    static constexpr ::std::size_t kField_y = 0x14u;
    static constexpr ::std::size_t kField_type = 0x18u;
    static constexpr ::std::size_t kField_order = 0x1Cu;
    static constexpr ::std::size_t kField_direction = 0x20u;
    static constexpr ::std::size_t kField_initDirection = 0x24u;
    static constexpr ::std::size_t kField_isSuccess = 0x28u;
    static constexpr ::std::size_t kField_isInBoard = 0x29u;
    static constexpr ::std::size_t kField_isInUIDragging = 0x2Au;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF11CE10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JigsawItemData_TypeDefinitionIndex = 83287u;
#pragma pack(push, 1)
class JigsawItemData : public ::Il2CppObject {
public:
    ::System::Int32 x; // 0x10
    ::System::Int32 y; // 0x14
    ::System::Int32 type; // 0x18
    ::System::Int32 order; // 0x1C
    ::RPG::Client::Prop::JigsawItemDirection direction; // 0x20
    ::RPG::Client::Prop::JigsawItemDirection initDirection; // 0x24
    ::System::Boolean isSuccess; // 0x28
    ::System::Boolean isInBoard; // 0x29
    ::System::Boolean isInUIDragging; // 0x2A
    ::std::uint8_t _tail_pad_0x2B[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::RPG::Client::Prop::JigsawItemDirection, ::RPG::Client::Prop::JigsawItemDirection, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF11CE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::RPG::Client::Prop::JigsawItemDirection a4, ::RPG::Client::Prop::JigsawItemDirection a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_JIGSAWITEMDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::RPG::Client::Prop::JigsawItemDirection, ::RPG::Client::Prop::JigsawItemDirection, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_JIGSAWITEMDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JigsawItemData) == 0x30, "JigsawItemData size mismatch");
static_assert(offsetof(JigsawItemData, x) == 0x10, "JigsawItemData.x offset mismatch");
static_assert(offsetof(JigsawItemData, y) == 0x14, "JigsawItemData.y offset mismatch");
static_assert(offsetof(JigsawItemData, type) == 0x18, "JigsawItemData.type offset mismatch");
static_assert(offsetof(JigsawItemData, order) == 0x1C, "JigsawItemData.order offset mismatch");
static_assert(offsetof(JigsawItemData, direction) == 0x20, "JigsawItemData.direction offset mismatch");
static_assert(offsetof(JigsawItemData, initDirection) == 0x24, "JigsawItemData.initDirection offset mismatch");
static_assert(offsetof(JigsawItemData, isSuccess) == 0x28, "JigsawItemData.isSuccess offset mismatch");
static_assert(offsetof(JigsawItemData, isInBoard) == 0x29, "JigsawItemData.isInBoard offset mismatch");
static_assert(offsetof(JigsawItemData, isInUIDragging) == 0x2A, "JigsawItemData.isInUIDragging offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
