#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DCCKACNEGMA_CTOR_OFFSET UNITYSDK_OFFSET(0xF85D730)
#define DCCKACNEGMA_LEDBJEJCKGJ_OFFSET UNITYSDK_OFFSET(0xF85CF30)
#define DCCKACNEGMA_KJMJDMEHOED_OFFSET UNITYSDK_OFFSET(0xF85D030)

namespace offsets {
struct DCCKACNEGMA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87797u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF85D730u;
    static constexpr ::std::uintptr_t kRva_LEDBJEJCKGJ = 0xF85CF30u;
    static constexpr int kSlot_LEDBJEJCKGJ = 4;
    static constexpr ::std::uintptr_t kRva_KJMJDMEHOED = 0xF85D030u;
    static constexpr int kSlot_KJMJDMEHOED = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DCCKACNEGMA_TypeDefinitionIndex = 87797u;
#pragma pack(push, 1)
class DCCKACNEGMA : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF85D730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCCKACNEGMA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCCKACNEGMA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LEDBJEJCKGJ = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LEDBJEJCKGJ { static constexpr ::std::uintptr_t rva = 0xF85CF30u; static constexpr int slot = 4; static constexpr ::std::string_view name = "LEDBJEJCKGJ"; using Fn = Fn_LEDBJEJCKGJ; };
    ::System::Boolean LEDBJEJCKGJ(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCCKACNEGMA_LEDBJEJCKGJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCCKACNEGMA_LEDBJEJCKGJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_LEDBJEJCKGJ(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_KJMJDMEHOED = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KJMJDMEHOED { static constexpr ::std::uintptr_t rva = 0xF85D030u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KJMJDMEHOED"; using Fn = Fn_KJMJDMEHOED; };
    ::System::Void KJMJDMEHOED(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCCKACNEGMA_KJMJDMEHOED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCCKACNEGMA_KJMJDMEHOED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KJMJDMEHOED(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DCCKACNEGMA) == 0x10, "DCCKACNEGMA size mismatch");
UNITYSDK_DIAG_POP
