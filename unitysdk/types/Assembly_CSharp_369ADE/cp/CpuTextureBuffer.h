#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"

#define CPUTEXTUREBUFFER_CTOR_OFFSET UNITYSDK_OFFSET(0xF59EA80)
#define CPUTEXTUREBUFFER_GET_WIDTH_OFFSET UNITYSDK_OFFSET(0xF59E2D0)
#define CPUTEXTUREBUFFER_GET_HEIGHT_OFFSET UNITYSDK_OFFSET(0xF59E2E0)
#define CPUTEXTUREBUFFER_GET_DATACOUNT_OFFSET UNITYSDK_OFFSET(0xF59E2F0)
#define CPUTEXTUREBUFFER_MGPCEEKGIMK_OFFSET UNITYSDK_OFFSET(0xF59E340)
#define CPUTEXTUREBUFFER_AKOPKCBIKFA_OFFSET UNITYSDK_OFFSET(0xF59E3B0)
#define CPUTEXTUREBUFFER_GDMLNGENNHO_OFFSET UNITYSDK_OFFSET(0xF59E540)
#define CPUTEXTUREBUFFER_CBCIIPLJNGB_OFFSET UNITYSDK_OFFSET(0xF59E610)
#define CPUTEXTUREBUFFER_HAIHHFOPBLN_OFFSET UNITYSDK_OFFSET(0xF59E740)
#define CPUTEXTUREBUFFER_LLBFLDPGGNN_OFFSET UNITYSDK_OFFSET(0xF59E7C0)

namespace offsets {
struct CpuTextureBuffer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49359u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_width = 0x18u;
    static constexpr ::std::size_t kField_height = 0x1Cu;
    static constexpr ::std::size_t kField_data = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF59EA80u;
    static constexpr ::std::uintptr_t kRva_get_Width = 0xF59E2D0u;
    static constexpr ::std::uintptr_t kRva_get_Height = 0xF59E2E0u;
    static constexpr ::std::uintptr_t kRva_get_DataCount = 0xF59E2F0u;
    static constexpr ::std::uintptr_t kRva_MGPCEEKGIMK = 0xF59E340u;
    static constexpr ::std::uintptr_t kRva_AKOPKCBIKFA = 0xF59E3B0u;
    static constexpr ::std::uintptr_t kRva_GDMLNGENNHO = 0xF59E540u;
    static constexpr ::std::uintptr_t kRva_CBCIIPLJNGB = 0xF59E610u;
    static constexpr ::std::uintptr_t kRva_HAIHHFOPBLN = 0xF59E740u;
    static constexpr ::std::uintptr_t kRva_LLBFLDPGGNN = 0xF59E7C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CpuTextureBuffer_TypeDefinitionIndex = 49359u;
#pragma pack(push, 1)
class CpuTextureBuffer : public ::UnityEngine::ScriptableObject {
public:
    ::System::Int32 width; // 0x18
    ::System::Int32 height; // 0x1C
    ::Il2CppArray<::System::Single>* data; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF59EA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPUTEXTUREBUFFER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPUTEXTUREBUFFER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Width = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Width { static constexpr ::std::uintptr_t rva = 0xF59E2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Width"; using Fn = Fn_get_Width; };
    ::System::Int32 get_Width(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPUTEXTUREBUFFER_GET_WIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPUTEXTUREBUFFER_GET_WIDTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Height = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Height { static constexpr ::std::uintptr_t rva = 0xF59E2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Height"; using Fn = Fn_get_Height; };
    ::System::Int32 get_Height(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPUTEXTUREBUFFER_GET_HEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPUTEXTUREBUFFER_GET_HEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DataCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DataCount { static constexpr ::std::uintptr_t rva = 0xF59E2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DataCount"; using Fn = Fn_get_DataCount; };
    ::System::Int32 get_DataCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPUTEXTUREBUFFER_GET_DATACOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPUTEXTUREBUFFER_GET_DATACOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MGPCEEKGIMK = ::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_MGPCEEKGIMK { static constexpr ::std::uintptr_t rva = 0xF59E340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGPCEEKGIMK"; using Fn = Fn_MGPCEEKGIMK; };
    ::System::Single MGPCEEKGIMK(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPUTEXTUREBUFFER_MGPCEEKGIMK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPUTEXTUREBUFFER_MGPCEEKGIMK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AKOPKCBIKFA = ::System::Void (*)(void*, ::UnityEngine::Texture2D*, const ::MethodInfo*);
    struct Hook_AKOPKCBIKFA { static constexpr ::std::uintptr_t rva = 0xF59E3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKOPKCBIKFA"; using Fn = Fn_AKOPKCBIKFA; };
    ::System::Void AKOPKCBIKFA(::UnityEngine::Texture2D* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPUTEXTUREBUFFER_AKOPKCBIKFA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Texture2D*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPUTEXTUREBUFFER_AKOPKCBIKFA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GDMLNGENNHO = ::System::Int32 (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_GDMLNGENNHO { static constexpr ::std::uintptr_t rva = 0xF59E540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GDMLNGENNHO"; using Fn = Fn_GDMLNGENNHO; };
    ::System::Int32 GDMLNGENNHO(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPUTEXTUREBUFFER_GDMLNGENNHO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPUTEXTUREBUFFER_GDMLNGENNHO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CBCIIPLJNGB = ::System::Single (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_CBCIIPLJNGB { static constexpr ::std::uintptr_t rva = 0xF59E610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CBCIIPLJNGB"; using Fn = Fn_CBCIIPLJNGB; };
    ::System::Single CBCIIPLJNGB(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPUTEXTUREBUFFER_CBCIIPLJNGB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPUTEXTUREBUFFER_CBCIIPLJNGB_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HAIHHFOPBLN = ::System::Single (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_HAIHHFOPBLN { static constexpr ::std::uintptr_t rva = 0xF59E740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HAIHHFOPBLN"; using Fn = Fn_HAIHHFOPBLN; };
    ::System::Single HAIHHFOPBLN(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPUTEXTUREBUFFER_HAIHHFOPBLN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPUTEXTUREBUFFER_HAIHHFOPBLN_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_LLBFLDPGGNN = ::System::Single (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_LLBFLDPGGNN { static constexpr ::std::uintptr_t rva = 0xF59E7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLBFLDPGGNN"; using Fn = Fn_LLBFLDPGGNN; };
    ::System::Single LLBFLDPGGNN(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPUTEXTUREBUFFER_LLBFLDPGGNN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPUTEXTUREBUFFER_LLBFLDPGGNN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CpuTextureBuffer) == 0x28, "CpuTextureBuffer size mismatch");
static_assert(offsetof(CpuTextureBuffer, width) == 0x18, "CpuTextureBuffer.width offset mismatch");
static_assert(offsetof(CpuTextureBuffer, height) == 0x1C, "CpuTextureBuffer.height offset mismatch");
static_assert(offsetof(CpuTextureBuffer, data) == 0x20, "CpuTextureBuffer.data offset mismatch");
UNITYSDK_DIAG_POP
