#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IJMLKBLCLGH_CTOR_OFFSET UNITYSDK_OFFSET(0xBE0E320)

namespace offsets {
struct IJMLKBLCLGH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50853u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Nodes = 0x10u;
    static constexpr ::std::size_t kField_Name = 0x18u;
    static constexpr ::std::size_t kField_ConnectedEndpoints = 0x20u;
    static constexpr ::std::size_t kField_Id = 0x28u;
    static constexpr ::std::size_t kField_Description = 0x30u;
    static constexpr ::std::size_t kField_Width = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE0E320u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IJMLKBLCLGH_TypeDefinitionIndex = 50853u;
#pragma pack(push, 1)
class IJMLKBLCLGH : public ::Il2CppObject {
public:
    ::Il2CppList<::GGCJNDECBLC*>* Nodes; // 0x10
    ::System::String* Name; // 0x18
    ::Il2CppArray<::System::String*>* ConnectedEndpoints; // 0x20
    ::System::String* Id; // 0x28
    ::System::String* Description; // 0x30
    ::System::Single Width; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE0E320u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJMLKBLCLGH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJMLKBLCLGH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IJMLKBLCLGH) == 0x40, "IJMLKBLCLGH size mismatch");
static_assert(offsetof(IJMLKBLCLGH, Nodes) == 0x10, "IJMLKBLCLGH.Nodes offset mismatch");
static_assert(offsetof(IJMLKBLCLGH, Name) == 0x18, "IJMLKBLCLGH.Name offset mismatch");
static_assert(offsetof(IJMLKBLCLGH, ConnectedEndpoints) == 0x20, "IJMLKBLCLGH.ConnectedEndpoints offset mismatch");
static_assert(offsetof(IJMLKBLCLGH, Id) == 0x28, "IJMLKBLCLGH.Id offset mismatch");
static_assert(offsetof(IJMLKBLCLGH, Description) == 0x30, "IJMLKBLCLGH.Description offset mismatch");
static_assert(offsetof(IJMLKBLCLGH, Width) == 0x38, "IJMLKBLCLGH.Width offset mismatch");
UNITYSDK_DIAG_POP
