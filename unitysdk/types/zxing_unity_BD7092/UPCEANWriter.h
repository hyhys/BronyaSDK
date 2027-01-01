#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/zxing_unity_BD7092/OneDimensionalCodeWriter.h"

#define ZXING_ONED_UPCEANWRITER_CTOR_OFFSET UNITYSDK_OFFSET(0x21867E80)
#define ZXING_ONED_UPCEANWRITER_GET_DEFAULTMARGIN_OFFSET UNITYSDK_OFFSET(0x2186E970)

namespace ZXing::OneD {
namespace offsets {
struct UPCEANWriter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7009u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21867E80u;
    static constexpr ::std::uintptr_t kRva_get_DefaultMargin = 0x2186E970u;
    static constexpr int kSlot_get_DefaultMargin = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UPCEANWriter_TypeDefinitionIndex = 7009u;
#pragma pack(push, 1)
class UPCEANWriter : public ::ZXing::OneD::OneDimensionalCodeWriter {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21867E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_ONED_UPCEANWRITER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_ONED_UPCEANWRITER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DefaultMargin = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DefaultMargin { static constexpr ::std::uintptr_t rva = 0x2186E970u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_DefaultMargin"; using Fn = Fn_get_DefaultMargin; };
    ::System::Int32 get_DefaultMargin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_ONED_UPCEANWRITER_GET_DEFAULTMARGIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_ONED_UPCEANWRITER_GET_DEFAULTMARGIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_DefaultMargin() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UPCEANWriter) == 0x10, "UPCEANWriter size mismatch");
UNITYSDK_DIAG_POP
} // namespace ZXing::OneD
