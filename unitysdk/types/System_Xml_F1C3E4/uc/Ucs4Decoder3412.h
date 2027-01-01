#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Xml_F1C3E4/uc/Ucs4Decoder.h"

#define SYSTEM_XML_UCS4DECODER3412_CTOR_OFFSET UNITYSDK_OFFSET(0x210E8700)
#define SYSTEM_XML_UCS4DECODER3412_GETFULLCHARS_OFFSET UNITYSDK_OFFSET(0x210E8400)

namespace System::Xml {
namespace offsets {
struct Ucs4Decoder3412_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1961u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x210E8700u;
    static constexpr ::std::uintptr_t kRva_GetFullChars = 0x210E8400u;
    static constexpr int kSlot_GetFullChars = 13;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Ucs4Decoder3412_TypeDefinitionIndex = 1961u;
#pragma pack(push, 1)
class Ucs4Decoder3412 : public ::System::Xml::Ucs4Decoder {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x210E8700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_UCS4DECODER3412_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_UCS4DECODER3412_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetFullChars = ::System::Int32 (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Char>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetFullChars { static constexpr ::std::uintptr_t rva = 0x210E8400u; static constexpr int slot = 13; static constexpr ::std::string_view name = "GetFullChars"; using Fn = Fn_GetFullChars; };
    ::System::Int32 GetFullChars(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, ::Il2CppArray<::System::Char>* a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_UCS4DECODER3412_GETFULLCHARS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Char>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_UCS4DECODER3412_GETFULLCHARS_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetFullChars(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, ::Il2CppArray<::System::Char>* a4, ::System::Int32 a5) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 13, a1, a2, a3, a4, a5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Ucs4Decoder3412) == 0x30, "Ucs4Decoder3412 size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml
