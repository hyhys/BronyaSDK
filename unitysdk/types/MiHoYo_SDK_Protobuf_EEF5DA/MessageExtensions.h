#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PROTOBUF_MESSAGEEXTENSIONS_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x1DB92360)
#define MIHOYO_SDK_PROTOBUF_MESSAGEEXTENSIONS_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x1DB92610)

namespace MiHoYo::SDK::Protobuf {
namespace offsets {
struct MessageExtensions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37415u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x1DB92360u;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x1DB92610u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MessageExtensions_TypeDefinitionIndex = 37415u;
#pragma pack(push, 1)
class MessageExtensions : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MergeFrom = ::System::Void (*)(::MiHoYo::SDK::Protobuf::IMessage*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x1DB92360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    static ::System::Void MergeFrom(::MiHoYo::SDK::Protobuf::IMessage* a1, ::Il2CppArray<::System::Byte>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_MESSAGEEXTENSIONS_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MiHoYo::SDK::Protobuf::IMessage*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_MESSAGEEXTENSIONS_MERGEFROM_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(::MiHoYo::SDK::Protobuf::IMessage*, ::MiHoYo::SDK::Protobuf::ByteString*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x1DB92610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    static ::System::Void MergeFrom_2(::MiHoYo::SDK::Protobuf::IMessage* a1, ::MiHoYo::SDK::Protobuf::ByteString* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PROTOBUF_MESSAGEEXTENSIONS_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MiHoYo::SDK::Protobuf::IMessage*, ::MiHoYo::SDK::Protobuf::ByteString*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PROTOBUF_MESSAGEEXTENSIONS_MERGEFROM_OFFSET_2);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MessageExtensions) == 0x10, "MessageExtensions size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Protobuf
