#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_MESSAGEVIDEOROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9437A0)
#define RPG_GAMECORE_MESSAGEVIDEOROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9431F0)

namespace RPG::GameCore {
namespace offsets {
struct MessageVideoRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14989u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ImagePath = 0x10u;
    static constexpr ::std::size_t kField_ID = 0x18u;
    static constexpr ::std::size_t kField_VideoID = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9437A0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F9431F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MessageVideoRow_TypeDefinitionIndex = 14989u;
#pragma pack(push, 1)
class MessageVideoRow : public ::Il2CppObject {
public:
    ::System::String* ImagePath; // 0x10
    ::System::UInt32 ID; // 0x18
    ::System::UInt32 VideoID; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9437A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MESSAGEVIDEOROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MESSAGEVIDEOROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MessageVideoRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F9431F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MessageVideoRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MESSAGEVIDEOROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MessageVideoRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MESSAGEVIDEOROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MessageVideoRow) == 0x20, "MessageVideoRow size mismatch");
static_assert(offsetof(MessageVideoRow, ImagePath) == 0x10, "MessageVideoRow.ImagePath offset mismatch");
static_assert(offsetof(MessageVideoRow, ID) == 0x18, "MessageVideoRow.ID offset mismatch");
static_assert(offsetof(MessageVideoRow, VideoID) == 0x1C, "MessageVideoRow.VideoID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
