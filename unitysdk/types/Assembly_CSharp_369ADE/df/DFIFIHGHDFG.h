#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DFIFIHGHDFG_CTOR_OFFSET UNITYSDK_OFFSET(0xFE1B280)
#define DFIFIHGHDFG_PGIBIIAJNKJ_OFFSET UNITYSDK_OFFSET(0xFE1AD90)
#define DFIFIHGHDFG_IIPAEGDMLJN_OFFSET UNITYSDK_OFFSET(0xFE1AE30)
#define DFIFIHGHDFG_JGGJOFDPBEC_OFFSET UNITYSDK_OFFSET(0xFE1B080)

namespace offsets {
struct DFIFIHGHDFG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49286u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NLAPEHKLIBL = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE1B280u;
    static constexpr ::std::uintptr_t kRva_PGIBIIAJNKJ = 0xFE1AD90u;
    static constexpr ::std::uintptr_t kRva_IIPAEGDMLJN = 0xFE1AE30u;
    static constexpr ::std::uintptr_t kRva_JGGJOFDPBEC = 0xFE1B080u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DFIFIHGHDFG_TypeDefinitionIndex = 49286u;
#pragma pack(push, 1)
class DFIFIHGHDFG : public ::Il2CppObject {
public:
    using DownloadMetadata = ::DFIFIHGHDFG__DownloadMetadata;
    using UploadMetadata = ::DFIFIHGHDFG__UploadMetadata;
    ::System::String* NLAPEHKLIBL; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE1B280u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFIFIHGHDFG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFIFIHGHDFG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PGIBIIAJNKJ = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_PGIBIIAJNKJ { static constexpr ::std::uintptr_t rva = 0xFE1AD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGIBIIAJNKJ"; using Fn = Fn_PGIBIIAJNKJ; };
    ::System::String* PGIBIIAJNKJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFIFIHGHDFG_PGIBIIAJNKJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFIFIHGHDFG_PGIBIIAJNKJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IIPAEGDMLJN = ::Il2CppArray<::SerializedWarmupPSO*>* (*)(void*, ::System::String*, ::System::String*, ::UnityEngine::Rendering::GraphicsDeviceType, ::System::Int32, const ::MethodInfo*);
    struct Hook_IIPAEGDMLJN { static constexpr ::std::uintptr_t rva = 0xFE1AE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IIPAEGDMLJN"; using Fn = Fn_IIPAEGDMLJN; };
    ::Il2CppArray<::SerializedWarmupPSO*>* IIPAEGDMLJN(::System::String* a1, ::System::String* a2, ::UnityEngine::Rendering::GraphicsDeviceType a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFIFIHGHDFG_IIPAEGDMLJN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::SerializedWarmupPSO*>* (*)(void*, ::System::String*, ::System::String*, ::UnityEngine::Rendering::GraphicsDeviceType, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFIFIHGHDFG_IIPAEGDMLJN_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_JGGJOFDPBEC = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::UnityEngine::Rendering::GraphicsDeviceType, ::Il2CppArray<::SerializedWarmupPSO*>*, const ::MethodInfo*);
    struct Hook_JGGJOFDPBEC { static constexpr ::std::uintptr_t rva = 0xFE1B080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JGGJOFDPBEC"; using Fn = Fn_JGGJOFDPBEC; };
    ::System::Void JGGJOFDPBEC(::System::String* a1, ::System::String* a2, ::UnityEngine::Rendering::GraphicsDeviceType a3, ::Il2CppArray<::SerializedWarmupPSO*>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFIFIHGHDFG_JGGJOFDPBEC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::UnityEngine::Rendering::GraphicsDeviceType, ::Il2CppArray<::SerializedWarmupPSO*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFIFIHGHDFG_JGGJOFDPBEC_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DFIFIHGHDFG) == 0x18, "DFIFIHGHDFG size mismatch");
static_assert(offsetof(DFIFIHGHDFG, NLAPEHKLIBL) == 0x10, "DFIFIHGHDFG.NLAPEHKLIBL offset mismatch");
UNITYSDK_DIAG_POP
