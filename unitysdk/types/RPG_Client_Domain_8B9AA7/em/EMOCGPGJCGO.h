#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EMOCGPGJCGO_CTOR_OFFSET UNITYSDK_OFFSET(0x1E515540)
#define EMOCGPGJCGO_JDLENDNKCED_OFFSET UNITYSDK_OFFSET(0x1E515550)
#define EMOCGPGJCGO_DHOCMMBBDIM_OFFSET UNITYSDK_OFFSET(0x1E5156B0)

namespace offsets {
struct EMOCGPGJCGO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43491u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FPNMIGDJBIE = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E515540u;
    static constexpr ::std::uintptr_t kRva_JDLENDNKCED = 0x1E515550u;
    static constexpr ::std::uintptr_t kRva_DHOCMMBBDIM = 0x1E5156B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EMOCGPGJCGO_TypeDefinitionIndex = 43491u;
#pragma pack(push, 1)
class EMOCGPGJCGO : public ::Il2CppObject {
public:
    ::JBOFFBEGNKB* FPNMIGDJBIE; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::JBOFFBEGNKB*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E515540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::JBOFFBEGNKB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMOCGPGJCGO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JBOFFBEGNKB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMOCGPGJCGO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JDLENDNKCED = ::JCIGBOPHKHF* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_JDLENDNKCED { static constexpr ::std::uintptr_t rva = 0x1E515550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDLENDNKCED"; using Fn = Fn_JDLENDNKCED; };
    ::JCIGBOPHKHF* JDLENDNKCED(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMOCGPGJCGO_JDLENDNKCED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JCIGBOPHKHF* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMOCGPGJCGO_JDLENDNKCED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DHOCMMBBDIM = ::Il2CppList<::IBFPIDMKFCB*>* (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_DHOCMMBBDIM { static constexpr ::std::uintptr_t rva = 0x1E5156B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHOCMMBBDIM"; using Fn = Fn_DHOCMMBBDIM; };
    ::Il2CppList<::IBFPIDMKFCB*>* DHOCMMBBDIM(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMOCGPGJCGO_DHOCMMBBDIM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::IBFPIDMKFCB*>* (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMOCGPGJCGO_DHOCMMBBDIM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EMOCGPGJCGO) == 0x18, "EMOCGPGJCGO size mismatch");
static_assert(offsetof(EMOCGPGJCGO, FPNMIGDJBIE) == 0x10, "EMOCGPGJCGO.FPNMIGDJBIE offset mismatch");
UNITYSDK_DIAG_POP
